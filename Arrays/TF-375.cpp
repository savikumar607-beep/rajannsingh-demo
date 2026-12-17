/*
  Problem : Rearrange array elements by sign
   
  Approach : 
   Create an answer vector with the same size as the input array.

   Initialize two index variables: posIndex = 0 and negIndex = 1.

   Use a loop to traverse the input array.

   Check whether each element is positive or negative.

   Store positive elements at even indices (0, 2, 4...).

   Store negative elements at odd indices (1, 3, 5...).

   Increment the respective index by 2 after placing each element.
   
   Time complexity : O(n)
   space complexity : O(1)
     
   Output : [2,-1,4,-3,5,-4]
*/
#include <iostream>
#include <vector>
#include <bits/stdc++.h>
using namespace std;
vector<int> rearrangingArray(vector<int> & nums ){
    vector<int> ans( nums.size());
    int posIndex = 0;
    int negIndex = 1;
    for(int i = 0; i<nums.size(); i++){
        if(nums[i] > 0){
            ans[posIndex] = nums[i];
            posIndex +=2;
        }else{
            ans[negIndex] = nums[i];
            negIndex +=2;
        }
    }
    return ans;
}
int main(){
    vector<int> nums = {2, 4, 5, -1, -3, -4};
    vector<int> ans = rearrangingArray(nums);
    for(auto value : ans){
        cout<< value << " ";
    }
    return 0;
}