#include "Challenge.h"
#include <iostream>

using namespace std;

int main() {
	Challenge challenge;

	cout << "Part 1: " << challenge.SolvePart1("testdata.txt") << '\n';
	cout << "Part 2: " << challenge.SolvePart2("testdata.txt") << '\n';
}