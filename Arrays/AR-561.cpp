/*
 Problem : Arrary partitiom

 Approach :
 
 Use sort() to sort the array in ascending order.

 Use a loop to traverse the array with i += 2.

 Add the first element of each pair to sum, as it is the minimum element after sorting.

  Return the final sum.

 TIme complexity : O(N log N)
 space complexity : O(n)

 Output : 4


*/
#include <bits/stdc++.h>
using namespace std;
int arrayPairsum(vector<int>& nums){
    sort(nums.begin(), nums.end());
    int sum = 0;
    for(int i = 0; i<nums.size(); i+=2){
       sum +=nums[i];
    }
    return sum;
}
int main(){
    vector<int> nums = {1,4,3,2};
    int ans = arrayPairsum(nums);
    cout<< ans << " ";
    return 0;
}