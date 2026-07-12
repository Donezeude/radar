#include "channel.hpp"
#include "target.hpp"

#include <vector>

std::vector<double> simulate_return(Target block, std::vector<double> signal, double sample_rate)
{	
	double speed_of_light = 299792458.0; //radio waves are light partical so they follow the speed of light rule

	double delay_in_seconds = (2*block.range)/speed_of_light;
	double delay_in_sample = delay_in_seconds*sample_rate;
	
	int delay = static_cast<int>(delay_in_sample);

	std::vector<double> echo(static_cast<int>(sample_rate) + delay, 0.0);

	for(std::size_t i=0; i<signal.size(); i++)
		{ echo.at(i+delay) = (signal.at(i)*(1.0/block.range)); }
	
	return echo;
}
