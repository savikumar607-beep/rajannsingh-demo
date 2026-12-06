/*
problem ; concatenation of arrays

Approach

The problem is to create a new array that contains the original array twice.

Steps to solve the problem:
Create an empty vector ans.
Traverse the original vector nums and copy each element into ans.
Traverse nums again and append the same elements to ans.
Return ans.
 
time complexity : O(n)
space complexity : O(n)

ouput : [1, 2, 3, 1, 2, 3]

*/
#include <iostream>
#include <vector>
using namespace std;

vector<int> getconcatenatearray(vector<int> & nums){
    vector<int> ans;
    for(int i = 0; i< nums.size(); i++){
        ans.push_back(nums[i]);
    }
    for(int i = 0; i<nums.size(); i++){
        ans.push_back(nums[i]);
    }
    return ans;
}

int main(){
    vector<int> nums = {1,2,3};
    vector<int> ans = getconcatenatearray(nums);
    for(int i = 0; i<ans.size(); i++){
        cout<<ans[i]<<" ";
    }
    return 0;
}