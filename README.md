signal.cpp = generates a pulse. A sine wave represented as a list of numbers. Think of it as the shout going out from the antenna.

target.hpp = a struct describing a object in the world. Right now it has range (how far), angle (what direction), and velocity (how fast it's moving).

channel.cpp = simulates what happens when that pulse hits a target and bounces back. It returns an echo - the same signal but delayed by the travel time and weakened by distance.
