#pragma once

#include <string>
#include <iostream>

#include <expect.h>
#include <match.h>
#include <parse_ausdruck.h>
#include <parse_number.h>

using namespace std;

void parse_operand(string input, size_t &pos, bool &error_found);