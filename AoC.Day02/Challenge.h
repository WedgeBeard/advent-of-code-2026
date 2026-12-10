#pragma once
#include <string>

class Challenge 
{
public:
	int SolvePart1(const std::string& filename);
	int SolvePart2(const std::string& filename);
	int GetDistance(const std::string& startPos, const std::string& endPos);
	int GetTotalDistanceTravelled(std::string& program);
};