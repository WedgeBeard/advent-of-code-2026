#include "Challenge.h"
#include<iostream>
#include<string>
#include<format>
#include<fstream>
#include<map>
#include<vector>
#include<algorithm>
using namespace std;

int Challenge::SolvePart1(const std::string& filename) {
	map<string, int> numberCounts{};

	ifstream inFile(filename);
	if (inFile.is_open()) {
		cout << "File is opened" << endl;
		string line;
		while (getline(inFile, line)) {
			if (numberCounts.count(line) > 0) {
				numberCounts[line] = numberCounts[line] + 1;
			}
			else {
				numberCounts.insert(pair<string, int>(line, 1));
			}
		}
		inFile.close();
	}
	else {
		cout << "Error while opening file." << endl;
	}

	vector<string> topThreeKeys{};
	vector<int> allValues{};

	map<string, int> ::iterator it;

	for (it = numberCounts.begin(); it != numberCounts.end(); it++) {
		allValues.push_back(it->second);
	}

	sort(allValues.begin(), allValues.end(), std::greater<int>());

	vector<int> finalValues(allValues.begin(), allValues.begin() + 3);

	for (it = numberCounts.begin(); it != numberCounts.end(); it++) {
		for (int i = 0; i < finalValues.size(); i++) {
			if (it->second == finalValues.at(i) &&
				!(count(topThreeKeys.begin(), topThreeKeys.end(), it->first) > 0)) {
				topThreeKeys.push_back(it->first);

				if (topThreeKeys.size() > 2) {
					break;
				}
			}
		}
	}
	int result = stoi(topThreeKeys[0]) * stoi(topThreeKeys[1]) * stoi(topThreeKeys[2]);
	cout << format("{} x {} x {} = {}", topThreeKeys[0], topThreeKeys[1], topThreeKeys[2], result) << endl;
	return result;
}
	
int Challenge::SolvePart2(const std::string& filename) {
	map<string, int> numberCounts{};

	ifstream inFile(filename);
	if (inFile.is_open()) {
		cout << "File is opened" << endl;
		string line;
		while (getline(inFile, line)) {
			if (numberCounts.count(line) > 0) {
				numberCounts[line] = numberCounts[line] + 1;
			}
			else {
				numberCounts.insert(pair<string, int>(line, 1));
			}
		}
		inFile.close();
	}
	else {
		cout << "Error while opening file." << endl;
	}

	vector<string> topThreeKeys{};
	vector<int> allValues{};

	map<string, int> ::iterator it;

	for (it = numberCounts.begin(); it != numberCounts.end(); it++) {
		allValues.push_back(it->second);
	}

	sort(allValues.begin(), allValues.end());

	vector<int> finalValues(allValues.begin(), allValues.begin() + 3);

	for (it = numberCounts.begin(); it != numberCounts.end(); it++) {
		for (int i = 0; i < finalValues.size(); i++) {
			if (it->second == finalValues.at(i) &&
				!(count(topThreeKeys.begin(), topThreeKeys.end(), it->first) > 0)) {
				topThreeKeys.push_back(it->first);

				if (topThreeKeys.size() > 2) {
					break;
				}
			}
		}
	}

	int result = stoi(topThreeKeys[0]) * stoi(topThreeKeys[1]) * stoi(topThreeKeys[2]);
	cout << format("{} x {} x {} = {}", topThreeKeys[0], topThreeKeys[1], topThreeKeys[2], result) << endl;

	return result;
}