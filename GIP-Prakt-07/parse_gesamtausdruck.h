#pragma once

#include <string>
#include <iostream>

#include <expect.h>
#include <match.h>
#include <parse_ausdruck.h>

using namespace std;

void parse_gesamtausdruck(string input, size_t &pos, bool &error_found);