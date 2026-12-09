// AoC.Day01.Runner.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "../AoC.Day01/Challenge.h"

int main() {
	Challenge challenge;

	std::cout << "Part 1: " << challenge.SolvePart1("testdata.txt") << '\n';
	std::cout << "Part 2: " << challenge.SolvePart2("testdata.txt") << '\n';
}
