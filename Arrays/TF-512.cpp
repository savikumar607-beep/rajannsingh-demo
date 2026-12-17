/*
   Problem : Leaders in an Array
    
   Appeoach : 
   - Traverse the array from right to left using a loop.
  - Maintain a variable maxRight to store the maximum element encountered so far.
  - Compare nums[i] with maxRight.
  - If nums[i] is greater than maxRight, push it into the answer vector and update maxRight.
  - Reverse the answer vector to maintain the original array order.

   Time complexity : O(N )
   Space complecity : O(N)

   Output : { 5,3,2}
*/
    #include <bits/stdc++.h>
    using namespace std;
    vector<int> leaders(vector<int>& nums){
        int maxxright = INT_MIN;
        vector<int> ans;
     for(int i = nums.size()-1; i>=0; i--){
        if(nums[i]  > maxxright){
            maxxright = nums[i];
            ans.push_back(nums[i]);
        }
     
    }
       reverse(ans.begin(),ans.end());
      return ans;
    }
  int main(){
    vector<int> nums = {1, 2, 5, 3, 1, 2};
    vector<int> sol = leaders(nums);
    for(auto value : sol){
        cout<< value << " ";
    }
    return 0;
  }