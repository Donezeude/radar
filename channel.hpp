#pragma once

#include "target.hpp"

#include <vector>

std::vector<double> simulate_return(Target block, std::vector<double> signal, double sample_rate);
