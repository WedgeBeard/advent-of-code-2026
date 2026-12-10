#include "../AoC.Day02/Challenge.h"
#include "../Common/Common.h"
#include<iostream>
#include<string>
#include<format>
#include<fstream>
#include<algorithm>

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

int Challenge::GetTotalDistanceTravelled(std::string& program) {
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

int Challenge::GetColorCount(std::string program, std::string targetLetter) {
	int targetLetterCount{0};
	for (int i = 0; i < program.size(); i++) {
		string selected(1, program.at(i));
		if (selected == targetLetter) {
			targetLetterCount++;
		}
	}

	return targetLetterCount;
}

string Challenge::RearrangeProgram(std::string& program)
{
	int rCount{ GetColorCount(program, "r")};
	int oCount{ GetColorCount(program, "o")};
	int yCount{ GetColorCount(program, "y")};
	int gCount{ GetColorCount(program, "g")};
	int bCount{ GetColorCount(program, "b")};
	int vCount{ GetColorCount(program, "v")};

	string result{ "" }; //roygbv - rvbgyo
	if (rCount > 0) result.append(rCount, 'r');
	if (vCount > 0) result.append(vCount, 'v');
	if (bCount > 0) result.append(bCount, 'b');
	if (gCount > 0) result.append(gCount, 'g');
	if (yCount > 0) result.append(yCount, 'y');
	if (oCount > 0) result.append(oCount, 'o');

	return result;
}

int Challenge::SolvePart1(const std::string& filename) {
	Common common;

	string program = common.ReadFile(filename);

	int totalDistanceTraveled = GetTotalDistanceTravelled(program);

	return totalDistanceTraveled;
}
	
int Challenge::SolvePart2(const std::string& filename) {
	Common common;

	string program = common.ReadFile(filename);
	string arrangedProgram = RearrangeProgram(program);
	int totalDistanceTraveled = GetTotalDistanceTravelled(arrangedProgram);

	return totalDistanceTraveled;
}