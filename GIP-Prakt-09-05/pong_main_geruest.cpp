// Datei: pong_main_geruest.cpp

#define CIMGGIP_MAIN
#include "CImgGIP08.h"

int main()
{
    // Für das "blaue Spielfeld" ...
    const unsigned int x0 = 100, y0 = 100;
    const unsigned int x1 = 500, y1 = 500;
    // Für Position und Ausdehnung des weißen Balls ...
    unsigned int xb = 300, yb = 300;
    const unsigned int ball_size = 10;
    // Geschwindigkeit des Balls ...
    int delta_x = -3, delta_y = -3;
    // Ausdehnung und Position des Schlaegers ...
    const unsigned int schlaeger_size_x = 50, schlaeger_size_y = 20;
    unsigned int xs = 300, ys = y1 - schlaeger_size_y;

    gip_white_background();
    while (gip_window_not_closed())
    {
        // Später nötig, damit die Graphik "schneller" wird …
        gip_stop_updates();

        // Blaues "Spielfeld" neu zeichnen ...
        gip_white_background();
        gip_draw_rectangle(x0, y0, x1, y1, blue);

        // Ball zeichnen ...
        gip_draw_rectangle(xb, yb, xb + ball_size, yb + ball_size, white);

        // Schlaeger zeichnen ...
        gip_draw_rectangle(xs, ys, xs + schlaeger_size_x, ys + schlaeger_size_y, white);

        // Schlaeger verschieben ...
        unsigned int mx = gip_mouse_x();
        if (mx > xs + schlaeger_size_x / 2)
            xs += 10;
        else if (mx < xs + schlaeger_size_x / 2)
            xs -= 10;

        // Falls der Schläger außerhalb des Spielfelds => zurücksetzen ...
        if (xs < x0)
            xs = x0;
        else if (xs + schlaeger_size_x > x1)
            xs = x1 - schlaeger_size_x;

        // Ball-Kollisionen mit dem Rand ...
        if (yb <= y0) { yb = y0; delta_y = 3; } // oben
        if (xb <= x0) { xb = x0; delta_x = 3; } // links
        if (xb + ball_size >= x1) { xb = x1 - ball_size; delta_x = -3; } // rechts

        // Kollision mit Schlaeger ...
        if (yb + ball_size >= ys && yb + ball_size <= ys + schlaeger_size_y &&    //unten
            xb >= xs && xb + ball_size <= xs + schlaeger_size_x)
        {
            yb = ys - ball_size;
            delta_y = -3;
        }

        // Unterer Rand erreicht => Abbruch
        if (yb >= y1)
            break;

        // Bewege Ball ...
        xb += delta_x;
        yb += delta_y;

        // Später nötig, damit die Graphik "schneller" wird …
        gip_start_updates();

        // Später nötig, wenn die Graphik "schneller gestellt" ist …
        // Etwas Pause, damit das Spiel nicht zu schnell läuft ...
        gip_wait(50);
    }
    return 0;
}
