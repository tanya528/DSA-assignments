#include<iostream>
#include<vector>
#include<queue>
using namespace std;
class Solution {
public:
    vector<int> heapSort(vector<int>& nums) {
        priority_queue<int, vector<int>, greater<int>> minHeap;
        vector<int> res;
        for(int i=0; i<nums.size(); i++) {
            minHeap.push(nums[i]);
        }

        while(!minHeap.empty()) {
            auto x = minHeap.top();
            res.push_back(x);
            minHeap.pop();
        }
    return res;
    }
};
int main() {
    Solution sol; 
    vector<int> nums = {3,1,1,0};
    vector<int> ans = sol.heapSort(nums);

    for(int x: ans) {
        cout << x << " ";
    }
    return 0;

     
}