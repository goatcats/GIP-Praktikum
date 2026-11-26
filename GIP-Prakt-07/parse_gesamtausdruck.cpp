#include <parse_gesamtausdruck.h>

void parse_gesamtausdruck(string input, size_t &pos, bool &error_found) {
    cout << "Betrete parse_gesamtausdruck()" << endl;
    parse_ausdruck(input, pos, error_found);
    match('.', input, pos, error_found);
    cout << "Verlasse parse_gesamtausdruck()" << endl;
}