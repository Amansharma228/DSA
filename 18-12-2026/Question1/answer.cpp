#include <iostream>
#include <string>
using namespace std;

string removeKdigits(string num, int k) {
    string ans = "";

    for(int i = 0; i < num.length(); i++) {
        while(!ans.empty() && num[i] < ans.back() && k > 0) {
            ans.pop_back();
            k--;
        }

        ans += num[i];
    }

    // Remove remaining digits
    while(k > 0) {
        ans.pop_back();
        k--;
    }

    // Remove leading zeros
    int i = 0;

    while(i < ans.length() && ans[i] == '0') {
        i++;
    }

    ans = ans.substr(i);

    if(ans.empty()) return "0";

    return ans;
}

int main() {
    string num;
    int k;

    cout << "Enter number: ";
    cin >> num;

    cout << "Enter k: ";
    cin >> k;

    cout << "Result: " << removeKdigits(num, k);

    return 0;
}