
#include <iostream>
#include <unordered_set>
#include <vector>
using namespace std;

bool containsDuplicate(vector<int>& nums) {
    unordered_set<int> st;

    for (int x : nums) {
        if (st.find(x) != st.end())
            return true;

        st.insert(x);
    }

    return false;
}

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++)
        cin >> nums[i];

    if (containsDuplicate(nums))
        cout << "true";
    else
        cout << "false";

    return 0;
}
