#include "pch.h"
#include "../AoC.Day01/Challenge.h"
TEST(Day01, TestFilenameCall) {
	Challenge challenge;
	EXPECT_EQ(challenge.SolvePart1("ExampleTestFile.txt"), "SolvePart1 filename: ExampleTestFile.txt");
}