#include "pch.h"
#include "../AoC.Day01/Challenge.h"
TEST(Day01, TestFilenameCall) {
	Challenge challenge;
	ASSERT_GT(challenge.SolvePart1("../AoC.Day01/data.txt"), 112105312);
}