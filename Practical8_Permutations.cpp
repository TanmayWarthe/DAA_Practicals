#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;
int callCount = 0;
void generatePermutations(string& s, int l, int r, vector<string>& result) {
    if (l == r) {
        result.push_back(s);
        callCount++;
        return;
    }
    for (int i = l; i <= r; i++) {
        bool duplicate = false;
        for (int j = l; j < i; j++) {
            if (s[j] == s[i]) {
                duplicate = true;
                break;
            }
        }
        if (duplicate) continue;
        swap(s[l], s[i]);                         
        generatePermutations(s, l + 1, r, result); 
        swap(s[l], s[i]);                          
    }
}

int main() {
    string input = "ABSG";
    sort(input.begin(), input.end()); 
    cout << "\nInput string: \"" << input << "\"\n";
    cout << "Length: " << input.size() << "\n";
    cout << "Expected permutations: " << 24 << "  (4! = 24)\n";
    vector<string> result;
    generatePermutations(input, 0, input.size() - 1, result);
    sort(result.begin(), result.end());
    cout << "\nAll " << result.size() << " unique permutations:\n";
    cout << "---------------------------------------------------\n";
    for (int i = 0; i < (int)result.size(); i++) {
        printf("  %2d. %s", i + 1, result[i].c_str());
        if ((i + 1) % 4 == 0) cout << "\n";
        else cout << "\t";
    }
    return 0;
}
