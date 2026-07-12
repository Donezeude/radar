#include "signal.hpp"
#include "target.hpp"
#include "channel.hpp"
#include "detector.hpp"

#include <iostream>
#include <vector>


int main()
{
	double sample_rate = 1000000.0;
	double speed_of_light = 299792458.0;
	double threshold = 1.0e-8;
	double frequency = 5.0;

	Target block = { 150.0, 45.0, 0.0 };
        
	std::vector<double> signal = gen_signal(frequency, sample_rate);
	
	std::vector<double> echo = simulate_return(block, signal, sample_rate);

 	int index_detected = threshold_detection(echo, threshold);

	double range = (index_detected / sample_rate)*speed_of_light/2;

	std::cout << range << std::endl;

	//for (std::size_t i=0; i<20; i++)
	//	{ std::cout << echo.at(i) << "  "; }
	
	return 0;

}
