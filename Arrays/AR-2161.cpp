/*
 Problem : Parition Array Accroding to Given Pivot 

 Approach:
  - First loop: Elements smaller than pivot.
  - Second loop: Elements equal to pivot.
  - Third loop: Elements greater than pivot.
  - Store all elements in the ans vector.
  Complexity:
  - Time Complexity: O(n)
  - Space Complexity: O(n)

  Output : [9,5,3,10,10,12,14]
*/
#include <iostream>
#include <vector>
#include <bits/stdc++.h>
using namespace std;
vector<int> pivotArray(vector<int> & nums , int pivot){
    vector<int> ans;
    for(int i = 0; i< nums.size(); i++){
         if(nums[i] < pivot){
            ans.push_back(nums[i]);
         }
    }
     for(int i = 0; i< nums.size(); i++){
        if(nums[i] == pivot){
            ans.push_back(nums[i]);
        }
    }
     for(int i = 0; i< nums.size(); i++){
        if(nums[i] > pivot){
            ans.push_back(nums[i]);
        }
    }
    return ans ;
}
int main(){
    vector<int> nums = {9,12,5,10,14,3,10};
    int pivot = 10;
   vector< int> ans = pivotArray(nums , pivot);
    for(auto value : ans){
        cout<< value << " ";
    }
    return 0;
}   