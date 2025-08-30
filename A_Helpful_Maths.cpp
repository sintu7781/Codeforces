#include <iostream>
#include <sstream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    string inputString;
    cin >> inputString;
    stringstream ss(inputString);
    vector<int> numbers;
    char plus;
    int num;
    while (ss >> num) {
        numbers.push_back(num);
        ss >> plus; 
    }
    sort(numbers.begin(), numbers.end());
    string sortedString;
    for (int i = 0; i < numbers.size(); ++i) {
        sortedString += to_string(numbers[i]);
        if (i != numbers.size() - 1) {
            sortedString += "+";
        }
    }

    cout << sortedString;
    return 0;
}
