#include <iostream>
#include <algorithm>
#include <vector>
#include <string>
using namespace std;

int main() {
    vector<int> numbers = {5, 2, 9, 1, 7};
    sort(numbers.begin(), numbers.end());
    cout << "Ascending order: ";
    for (int n : numbers) cout << n << " ";
    cout << endl;

    sort(numbers.begin(), numbers.end(), greater<int>());
    cout << "Descending order: ";
    for (int n : numbers) cout << n << " ";
    cout << endl;

    vector<string> names = {"Zara", "Alex", "John", "Bella"};
    sort(names.begin(), names.end());
    cout << "Alphabetical order: ";
    for (const string& name : names) cout << name << " ";
    cout << endl;

    sort(names.begin(), names.end(), [](const string& a, const string& b) {
        return a.size() < b.size();
    });
    cout << "By length: ";
    for (const string& name : names) cout << name << " ";
    cout << endl;

    return 0;
}
