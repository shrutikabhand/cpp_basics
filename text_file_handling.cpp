// Program: Text File Handling and Appending
// Description:
// Demonstrates text file operations using fstream.
// Writes data using ofstream.
// Appends content using ios::app.
// Reads data using ifstream and getline().
// Counts lines, words and characters.


#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
using namespace std;

int main() {
    string filename = "notes.txt";
    string text;

    // Writing into a file
    ofstream fout(filename.c_str());

    if (!fout) {
        cout << "Unable to create file!\n";
        return 1;
    }

    cout << "Enter text to write into file:\n";

    getline(cin, text);

    fout << text << endl;
    fout.close();

    cout << "Data written successfully.\n";

    // Appending data
    ofstream app(filename.c_str(), ios::app);

    if (!app) {
        cout << "Unable to open file for appending!\n";
        return 1;
    }

    cout << "\nEnter additional text to append:\n";

    getline(cin, text);

    app << text << endl;
    app.close();

    cout << "Data appended successfully.\n";

    // Reading file and counting statistics
    ifstream fin(filename.c_str());

    if (!fin) {
        cout << "Unable to read file!\n";
        return 1;
    }

    string line;
    int lines = 0;
    int words = 0;
    int characters = 0;

    cout << "\n===== FILE CONTENTS =====\n";

    while (getline(fin, line)) {
        cout << line << endl;

        lines++;

        characters += line.length();

        stringstream ss(line);
        string word;

        while (ss >> word) {
            words++;
        }
    }

    fin.close();

    cout << "\n===== FILE STATISTICS =====\n";

    cout << "Total Lines = " << lines << endl;
    cout << "Total Words = " << words << endl;
    cout << "Total Characters (excluding line breaks) = "
         << characters << endl;

    return 0;
}