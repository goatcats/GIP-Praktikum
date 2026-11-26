#pragma once

#include <string>
#include <iostream>

#include <expect.h>
#include <match.h>
#include <parse_operand.h>

using namespace std;

void parse_term(string input, size_t &pos, bool &error_found);