/*
Problem : How Many Numbers Are Smaller Than the Current Number

 Approach :
"Is solution mein maine brute-force approach use ki hai. Main array ke har element ko ek baar pick karta hoon aur phir poore array ko traverse karke count karta hoon ki current element se kitne elements smaller hain. Ye count result vector mein store kar diya jata hai. Sabhi elements ke liye ye process repeat hota hai aur end mein result return kar diya jata hai. Kyunki har element ke liye poora array traverse ho raha hai, isliye time complexity O(n²) hai aur output vector ki wajah se space complexity O(n) hai."

Output : [ 4,0,1,1,3]
*/

#include <iostream>
#include <vector>
#include <bits/stdc++.h>
using namespace std;
vector<int> smallerNumbersThanCurrent(vector<int>& nums){
    int n = nums.size(); 
    vector<int> ans;
    for(int i = 0; i< n; i++){
       int count = 0;
       for(int j = 0 ; j<n; j++){
        if(nums[j] < nums[i]){
            count++;
        }
       }
       ans.push_back(count);
    }
    return ans;
}
int main (){
    vector<int> nums = { 8,1,2,2,3};
    vector<int> ans = smallerNumbersThanCurrent(nums);
    for(auto value : ans){
        cout<< value << " ";
    }
    return 0;
}