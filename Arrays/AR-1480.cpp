/*
  Problem : Running Sum of 1d Array

Approach :
1. Create a vector ans to store the running sum.
2. Initialize a variable sum = 0 to calculate the cumulative sum.
3. Iterate a loop to traverse the array.
4. Add nums[i] to the sum variable.
5. Push the updated sum into the ans vector.
6. Return the ans vector.

  Time complexity : O(n)
  Space complexity : O(n)

  Output : 1 ,3,6 ,10
*/

#include <bits/stdc++.h>
using namespace std;
vector<int> runningsum(vector<int> & nums ){
    vector<int> ans;
    int sum = 0; 
    for(int i = 0; i<nums.size(); i++){
        sum = sum + nums[i];
        ans.push_back(sum);
    }
    return ans;
}
int main(){
    vector<int> nums = {1,2,3,4};
    vector<int> ans = runningsum(nums );
    for(auto value : ans){
        cout<< value << " ";
    }
    return 0;
}