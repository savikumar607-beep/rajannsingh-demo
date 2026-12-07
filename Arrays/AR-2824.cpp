/*
  problem : Count Pairs Whose Sum is Less than Target

  Approach (Brute Force)

Hume aise pairs count karne hain jinke indices i < j ho aur unka sum target se chhota ho.

Sabse pehle array ke har element ko first element of pair maan lete hain.
Phir uske baad wale sabhi elements ke saath pair banate hain.

Har pair ke liye check karte hain ki:

nums[i] + nums[j] < target
Agar condition true hai to count increase kar dete hain.
Saare possible pairs check karne ke baad final count return kar dete hain.

  Time Complexity: O(n²)
 Space Complexity: O(1)

*/
#include <iostream>
#include <vector>  
#include <bits/stdc++.h>
using namespace std;
int countPairs(vector<int> & nums , int target){
    int n = nums.size();
    int count = 0;
    for(int i = 0; i< n; i++){
        for(int j = i+1; j< n; j++){
            if(nums[i] + nums[j] < target){
                count ++ ;
            }
        }
    }
    return count ;
}
int main(){
    vector<int> nums = {-1,1,2,3,1 }; 
    int target = 2;
    int ans = countPairs(nums , target);
    cout<<  " ans = " << ans;
    return 0; 
}