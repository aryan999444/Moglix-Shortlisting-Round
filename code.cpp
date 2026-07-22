#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

class Solution{
public:
    int longestValidParantheses(string s){
        int left = 0, right = 0, max_len = 0;
        
        for(char c : s){
            if(c == '('){
                left++;
            } else {
                right++;
            }
            if(left == right) max_len = max(max_len, 2 * right);
            else if(right > left) left = right = 0;
        }
        left = right = 0;

        for(int i = s.length() - 1; i>=0; i--){
            if (s[i] == '(') left++;
            else right++;

            if (left == right) max_len = max(max_len, 2 * left);
            else if(left > right) left = right = 0;
        }
        return max_len;
    }
};

int main(){
    Solution solution;

    vector<pair<string, int>> test_cases = {
        {"(()", 2},           // Example 1
        {")()())", 4},        // Example 2
        {"", 0},              // Example 3 (Empty string)
        {"()(()", 2},         // Unmatched left parenthesis at the end
        {"(((((", 0},         // All left parentheses
        {")))))", 0},         // All right parentheses
        {"()()()", 6},        // Perfectly matched sequence
        {")(()())", 6},       // Valid sequence trapped behind an invalid right parenthesis
        {"()(()()", 4}
    };

    cout << "--- Longest Valid Parantheses Tests ---\n\n";

    int passed = 0;
    for(int i = 0; i < test_cases.size(); i++){
        string input = test_cases[i].first;
        int expected = test_cases[i].second;
        int result = solution.longestValidParantheses(input);

        cout << "Test " << (i + 1) << ": Input: \"" << input << "\"\n";
        cout << "Expected: " << expected << " | Output: " << result;

        if (result == expected) {
            cout << " [PASS]\n";
            passed++;
        }else{
            cout << " [FAIL]\n";
        } 
        cout << "********************\n";
    }

    cout << "\nResults: " << passed << "/" << test_cases.size() << " tests passed.\n";
    return 0;
}