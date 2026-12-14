#include <iostream>
#include <vector>
#include <string>
using namespace std;

string simplifyPath(string path) {
    vector<string> st;
    string ans = "";

    for(int i = 0; i < path.length(); i++) {
        string temp = "";

        while(i < path.length() && path[i] != '/') {
            temp += path[i];
            i++;
        }

        if(temp == "..") {
            if(!st.empty())
                st.pop_back();
        }
        else if(temp != "." && !temp.empty()) {
            st.push_back(temp);
        }
    }

    if(st.empty())
        return "/";

    for(int i = 0; i < st.size(); i++) {
        ans += "/" + st[i];
    }

    return ans;
}

int main() {
    string path;

    cout << "Enter path: ";
    cin >> path;

    cout << "Simplified path: "
         << simplifyPath(path) << endl;

    return 0;
}