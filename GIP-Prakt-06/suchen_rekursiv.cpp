// Datei: suchen_rekursiv.cpp

#include <string>
#include "aufruf_visualisieren.h"
#include "suchen_rekursiv.h"

int zeichenkette_suchen_rekursiv(
	std::string text,
	std::string zkette,
	size_t text_pos,  			// current index in text
	size_t text_such_pos, 		// current starting index in text
	size_t zkette_such_pos)		// current index in zkette
{
	// Die folgende Zeile "aktivieren", wenn Sie zusaetzliche Programmausgaben
	// haben moechten, die das Verstaendnis der rekursiven Aufrufe ggfs.
	// unterstuetzen ...
	// aufruf_visualisieren(text, zkette, text_pos, text_such_pos, zkette_such_pos);

	// Ihr Code ab hier ...

	if (zkette_such_pos == zkette.length()) {
		return text_such_pos;
	}

	if (text_pos == text.length()) {
		return -1;
	}

	if (text[text_pos] == zkette[zkette_such_pos]) {
		return zeichenkette_suchen_rekursiv(
			text, zkette, text_pos + 1, text_such_pos, zkette_such_pos + 1
		);
	}

	return zeichenkette_suchen_rekursiv(
		text, zkette, text_such_pos + 1, text_such_pos + 1, 0
	);

}
