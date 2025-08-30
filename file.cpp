#include <iostream>
#include <fstream>
#include <sstream>
#include <cctype>

using namespace std;

int main() {
    // Declare file stream
    ifstream file("student.txt");  // Replace with your file name

    if (!file) {
        cout << "Error opening file." << endl;
        return 1;
    }

    int wordCount = 0;
    int lineCount = 0;
    int blankSpaceCount = 0;
    string line;

    // Read the file line by line
    while (getline(file, line)) {
        lineCount++;  // Increment line count for each new line

        // Count words and blank spaces in the current line
        stringstream ss(line);  // Use stringstream to split the line into words
        string word;
        
        while (ss >> word) {
            wordCount++;  // Increment word count for each word found
        }

        // Count the number of blank spaces in the current line
        for (char ch : line) {
            if (ch == ' ') {
                blankSpaceCount++;  // Increment blank space count for each space
            }
        }
    }

    // Close the file
    file.close();

    // Output the counts
    cout << "Number of lines: " << lineCount << endl;
    cout << "Number of words: " << wordCount << endl;
    cout << "Number of blank spaces: " << blankSpaceCount << endl;

    return 0;
}
