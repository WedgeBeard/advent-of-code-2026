// Common.cpp : Defines the functions for the static library.
//

#include "pch.h"
#include "framework.h"
#include "Common.h"
#include <fstream>
#include <iostream>

using namespace std;

string Common::ReadFile(const std::string& filename) {
	string result{};

	ifstream inFile(filename);
	if (inFile.is_open()) {
		cout << "File is opened" << endl;
		string line;
		while (getline(inFile, line)) {
			result += line;
		}
		inFile.close();
	}
	else {
		cout << "Error while opening file." << endl;
	}

	return result;
}

vector<std::string> Common::ReadLines(const std::string& filename) {
	vector<string> result{};

	ifstream inFile(filename);
	if (inFile.is_open()) {
		cout << "File is opened" << endl;
		string line;
		while (getline(inFile, line)) {
			result.push_back(line);
		}
		inFile.close();
	}
	else {
		cout << "Error while opening file." << endl;
	}

	return result;
}