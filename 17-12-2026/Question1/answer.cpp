#include <iostream>
#include <stack>
#include <utility>
#include <vector>
using namespace std;

class StockSpanner {
public:
    stack<pair<int, int>> st;

    StockSpanner() {

    }

    int next(int price) {
        int span = 1;

        while(!st.empty() && st.top().first <= price) {
            span += st.top().second;
            st.pop();
        }

        st.push({price, span});

        return span;
    }
};

int main() {
    StockSpanner obj;

    vector<int> prices = {100, 80, 60, 70, 60, 75, 85};

    for(int i = 0; i < prices.size(); i++) {
        cout << obj.next(prices[i]) << " ";
    }

    return 0;
}