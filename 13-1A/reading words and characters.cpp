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

bool isLetter(char ch);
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
	bool inWord;

	// Using >> automatically splits on whitespace (spaces, tabs, newlines)
	std::string token;

	while (inFile >> token) {
		bool hasLetter = false;

		for (size_t i = 0; i < token.length(); i++) {
			if (isLetter(token[i])) {
				charCount++;
				hasLetter = true;
			}
		}

		if (hasLetter) {
			wordCount++;
		}
	}

	inFile.close();

	cout << "Words: " << wordCount << '\n';
	cout << "Characters: " << charCount << '\n';

	pressEnterToContinue();
}

bool isLetter(char ch) {
	return (ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z');
}

void pressEnterToContinue() {
	cout << "\n Press enter to continue. . . \n";
	cin.get();
}