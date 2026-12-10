// AoC.Day01.Runner.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

// Make sure this project references:
// the correct AoC.Day## project by setting it as a reference,
// as well as the "Common" project

#include <iostream>
#include "../AoC.Day03/Challenge.h"

int main() {
	Challenge challenge;

	std::cout << "Day 03 Part 1: " << challenge.SolvePart1("testdata.txt") << '\n';
	std::cout << "Day 03 Part 2: " << challenge.SolvePart2("data.txt") << '\n';
}
