#include "detector.hpp"

#include <vector>
#include <cmath>

int threshold_detection(std::vector<double> echo, double threshold)
{
	int window = 5;
	int req_detection = 4;

	for (size_t i=0; i<(echo.size()-window); i++)
	{
		int count = 0;
		for (int add=0; add<window; add++)
		{
			if (std::abs(echo.at(i+add)) > threshold)
				count++;
		}
		if (count >= req_detection)
			return i;
	}
	return -1;
}

