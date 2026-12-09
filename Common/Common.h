#pragma once
#include<string>
#include<vector>
using namespace std;

class Common 
{
public:
	string ReadFile(const string& filename);
	vector<string> ReadLines(const string& filename);
};