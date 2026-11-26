#pragma once

#include <string>
#include <iostream>

#include <expect.h>
#include <match.h>
#include <parse_term.h>

using namespace std;

void parse_ausdruck(string input, size_t &pos, bool &error_found);