#include "pch.h"
#include "../AoC.Day02/Challenge.h"
#include<filesystem>
#include<iostream>
using namespace std;

// Make sure this project references:
// the correct AoC.Day## project by setting it as a reference,
// as well as the "Common" project
TEST(Day02, CanGetDistance1) {
	Challenge challenge;
	string startPos{"r"};
	string endPos{"o"};
	EXPECT_EQ(challenge.GetDistance(startPos, endPos), 1);
}

TEST(Day02, CanGetDistance2) {
	Challenge challenge;
	string startPos{ "r" };
	string endPos{ "y" };
	EXPECT_EQ(challenge.GetDistance(startPos, endPos), 2);
}
TEST(Day02, CanGetDistance6) {
	Challenge challenge;
	string startPos{ "r" };
	string endPos{ "r" };
	EXPECT_EQ(challenge.GetDistance(startPos, endPos), 6);
}

TEST(Day02, CanGetWrappedDistance4) {
	Challenge challenge;
	string startPos{ "g" };
	string endPos{ "o" };
	EXPECT_EQ(challenge.GetDistance(startPos, endPos), 4);
}

TEST(Day02, CanGetWrappedDistance1) {
	Challenge challenge;
	string startPos{ "v" };
	string endPos{ "r" };
	EXPECT_EQ(challenge.GetDistance(startPos, endPos), 1);
}

TEST(Day02, SolveForProgramOBBVBis16) {
	Challenge challenge;
	string program{ "obbvb" };
	EXPECT_EQ(challenge.GetTotalDistanceTravelled(program), 16);
}

TEST(Day02, SolveForProgramROYGBVis11) {
	Challenge challenge;
	string program{ "roygbv" };
	EXPECT_EQ(challenge.GetTotalDistanceTravelled(program), 11);
}

TEST(Day02, SolveForProgramVBHYORis30) {
	Challenge challenge;
	string program{ "vbgyor" };
	EXPECT_EQ(challenge.GetTotalDistanceTravelled(program), 30);
}

TEST(Day02, SolveForProgramVVVVVVis35) {
	Challenge challenge;
	string program{ "vvvvvv" };
	EXPECT_EQ(challenge.GetTotalDistanceTravelled(program), 35);
}

TEST(Day02, RearrangeRYBRYB) {
	Challenge challenge;
	string program{ "rybryb" };
	EXPECT_EQ(challenge.RearrangeProgram(program), "rrbbyy");
}

TEST(Day02, RearrangeGROOVYYOYO) { //roygbv - rvbgyo
	Challenge challenge;
	string program{ "groovyyoyo" };
	EXPECT_EQ(challenge.RearrangeProgram(program), "rvgyyyoooo");
}

TEST(Day02, RearrangeROYGBVROYGBVROYGBV) {
	Challenge challenge;
	string program{ "roygbvroygbvroygbv" };
	EXPECT_EQ(challenge.RearrangeProgram(program), "rrrvvvbbbgggyyyooo");
}

TEST(Day02, RearrangeROYGBVROYGBVROYGBVandGetDistance) {
	Challenge challenge;
	string program{ "roygbvroygbvroygbv" };
	string arrangedProgram{ challenge.RearrangeProgram(program) };

	EXPECT_EQ(challenge.GetTotalDistanceTravelled(arrangedProgram), 103);
}