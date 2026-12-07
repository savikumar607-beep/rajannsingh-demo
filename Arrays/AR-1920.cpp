/*
   Problem : Array Permutation

   Approach:
   
   > Ek empty vector ans banao.
   i = 0 se n-1 tak loop chalao.
   > Har index par:
   > ans.push_back(nums[nums[i]]);
   > ans return kar do.

     Time complexity : O(n)
     space complexity : O(1)

     Output : 0,1,2,4,5,3
*/
#include <bits/stdc++.h>
using namespace std;
vector<int> buildArray(vector<int> & nums){
    vector<int> ans;
    for(int i = 0; i<nums.size(); i++){
        ans.push_back(nums[nums[i]]);
    }
    return ans;
}
int main(){
    vector<int> nums = {0,2,1,5,3,4};
    vector<int> ans = buildArray(nums);
    for(auto value : ans){
        cout<< value << " ";
    }
    return 0;
}