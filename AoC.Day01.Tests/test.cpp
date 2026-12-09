#include "pch.h"
#include "../AoC.Day01/Challenge.h"
#include<filesystem>
#include<iostream>
using namespace std;
TEST(Day01, TestFilenameCall) {
	Challenge challenge;
	cout << std::filesystem::current_path() << endl;
	EXPECT_EQ(challenge.SolvePart1("../../AoC.Day01.Runner/data.txt"), 112105312);
}