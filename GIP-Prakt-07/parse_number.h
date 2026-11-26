#pragma once

#include <string>
#include <iostream>

#include <expect.h>
#include <match.h>

using namespace std;

void parse_number(string input, size_t &pos, bool &error_found);