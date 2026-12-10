#include "../AoC.Day02/Challenge.h"
#include "../Common/Common.h"
#include<iostream>
#include<string>
#include<format>
#include<fstream>
using namespace std;

// Make sure this project references:
// the "Common" project by setting it as a reference

int Challenge::GetDistance(const std::string& startPos, const std::string& endPos) {
	string pattern{"roygbv"};
	int startIndex = pattern.find(startPos);
	int endIndex = pattern.find(endPos);

	if (startIndex == endIndex) {
		return pattern.size();
	}
	
	if (startIndex > endIndex) {
		return (endIndex + pattern.size()) - startIndex;
	}

	return (endIndex - startIndex);
}

int Challenge::GetTotalDistanceTravelled(std::string& program)
{
	string startPos{ "r" };
	string endPos{ program.at(0) };
	int total = GetDistance(startPos, endPos);

	for (int i = 0; i < program.size() - 1; i++) {
		startPos = program.at(i);
		endPos = program.at(i + 1);
		total += GetDistance(startPos, endPos);
	}

	return total;
}

int Challenge::SolvePart1(const std::string& filename) {
	Common common;

	string program = common.ReadFile(filename);

	int totalDistanceTraveled = GetTotalDistanceTravelled(program);

	return totalDistanceTraveled;
}
	
int Challenge::SolvePart2(const std::string& filename) {
	Common common;

	string fileContents = common.ReadFile(filename);

	return 0;
}