/*
  Problem :  Count Number of Pairs With Absolute Difference K

  Approach : 
  > i will iterate nested loops to traverse the array and check
  > second thing is iterate a inner loop i+1 unique pairs check
  > i have to compare abs(nums[i] -nums[j]==k) this condition statisfy then count is count++
   
  Time complexity : o((n²)
  Space complexity : o(1)

  Ouput : 4
*/
#include <bits/stdc++.h>
using namespace std;
int countDifference(vector<int>& nums , int k){
    int count = 0; 
    for(int i = 0; i<nums.size(); i++){
        for(int j = i+1; j<nums.size(); j++){
            if(abs(nums[i]-nums[j])==k){
                count++;
            }
        }
    }
    return count;
}

int main(){
    vector<int> nums = {1,2,2,1};
    int k = 1;
    int ans = countDifference(nums , k);
    cout<< ans << " ";
    return 0;
}