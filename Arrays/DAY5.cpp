/*
problem : Smallest Index With Digit Sum Equal to Index

Approach
Traverse the array from left to right.
For each number, compute the sum of its digits.
Compare the digit sum with the current index.
Return the first index where both values are equal.
If no match exists, return -1.

Complexity Analysis
Time Complexity: O(n × d)

n = size of the array
d = number of digits in the current number

Space Complexity: O(1)
*/
#include <bits/stdc++.h>
using namespace std;
int smallestIndex(vector<int>& nums){
    for(int i = 0; i<nums.size(); i++){
        int num = nums[i];
        int digitsum = 0;
        while(num > 0){
            digitsum+= num % 10;
            num /=10;
        } 
        if(digitsum == i){
            return i;
        }
    }
    return -1;
}
int main(){
    vector<int> nums =  {1,10,11};
    int ans = smallestIndex(nums);
    cout<< "ans = " << ans;
    return 0;
}