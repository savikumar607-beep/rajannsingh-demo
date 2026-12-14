/*
  Problem: Majority Element -I

  Approach: Brute Force

  Description: Find the element that appears more than `n/2` times in the given array.

  Logic:
- Iterate through each element as a candidate.
- Count its frequency using a nested loop.
- If its frequency is greater than `n/2`, return that element.
- Otherwise, return `-1`.

 Complexity Analysis:
- Time Complexity: `O(n²)`
- Space Complexity: `O(1)`

*/
#include <bits/stdc++.h>
using namespace std;
int majorityElement(vector<int>&nums){
    int n = nums.size();
    int threshold = n/2;
    for(int candidate :nums){
        int frequency = 0;
        for(int value : nums){
            if(value == candidate){
                frequency++;
            }
        }
        if(frequency > threshold){
            return candidate;
        }
    }
    return-1;
}
int main(){
    vector<int>nums = { 2,1,1};
    int ans = majorityElement(nums);
    cout<< ans << " ";
    
    return 0;
}