#include "signal.hpp"

#include <vector>
#include <cmath>

std::vector<double> gen_signal(double frequency, double sample_rate)
{
	std::vector<double> signal(static_cast<int>(sample_rate), 0.0);

	for (std::size_t i=0; i<signal.size(); i++)
		{ signal.at(i) = sin(2 * M_PI * frequency * (i/sample_rate)); }

	return signal;
}
