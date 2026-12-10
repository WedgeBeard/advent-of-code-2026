#pragma once
#include <string>

using namespace std;

class Challenge 
{
public:
	int SolvePart1(const std::string& filename);
	int SolvePart2(const std::string& filename);
	int GetDistance(const std::string& startPos, const std::string& endPos);
	int GetTotalDistanceTravelled(std::string& program);
	int GetColorCount(std::string program, std::string targetLetter);
	string RearrangeProgram(std::string& program);
};