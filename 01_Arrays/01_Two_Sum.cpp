// LeetCode 1: Two Sum
// Given an array and a target, return indices of
// two numbers whose sum equals the target.
//
// Example:
// nums = [2,7,11,15], target = 9
// Output: [0,1]

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        for (int i=0;i<nums.size();i++){
            for (int j =i+1;j<nums.size();j++){
                if (nums[i]+nums[j]==target){
                return{i,j};
                }
            }
        }
    }
};
int main() {
    Solution obj;

    int n, target;

    cout << "Enter array size: ";
    cin >> n;

    vector<int> nums(n);

    cout << "Enter array elements: ";
    for(int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    cout << "Enter target: ";
    cin >> target;

    vector<int> ans = obj.twoSum(nums, target);

    if(!ans.empty()) {
        cout << "Indices: " << ans[0] << ", " << ans[1];
    }
    else {
        cout << "No solution found";
    }

    return 0;
}