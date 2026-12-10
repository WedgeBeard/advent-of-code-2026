#include "pch.h"
#include "../AoC.Day03/Challenge.h"
#include<filesystem>
#include<iostream>
using namespace std;

// Make sure this project references:
// the correct AoC.Day## project by setting it as a reference,
// as well as the "Common" project
TEST(Day03, TestFilenameCall) {
	Challenge challenge;
	cout << std::filesystem::current_path() << endl;
	EXPECT_EQ(challenge.SolvePart1("../../AoC.Day03.Runner/testdata.txt"), 0);
}