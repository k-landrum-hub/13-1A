/*
* Korbin Landrum
* Reading text files
*/

#include<iostream>
#include<fstream>
#include<string>
#include<sstream>
#include<vector>
using namespace std;

void pressEnterToContinue();

int main() {
	string dataFile;

	cout << "Input file: ";
	getline(cin, dataFile);

	cout << dataFile;

	ifstream inFile(dataFile);
	if (!inFile.is_open()) {
		cerr << "Error: Could not open file \"" << dataFile << "\"." << endl;
		pressEnterToContinue();
		return 1;
	}

	int wordCount = 0;
	int charCount = 0;
	string word;

	// Using >> automatically splits on whitespace (spaces, tabs, newlines)
	while (inFile >> word) {
		wordCount++;
		charCount += (word.length());
	}

	inFile.close();

	cout << "Words: " << wordCount << '\n';
	cout << "Characters: " << charCount << '\n';

	pressEnterToContinue();
}


void pressEnterToContinue() {
	cout << "\n Press enter to continue. . . \n";
	cin.get();
}