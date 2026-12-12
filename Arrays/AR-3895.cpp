/*

 
Problem: Count Digit Appernces

Intuition & Approach:
- We need to inspect every digit of every number in the vector `nums`.
- Since numbers are in base-10, we can extract digits from right to left using modulo (`% 10`) and integer division (`/ 10`).

Algorithm:
1. Initialize `count = 0` to keep track of matching digits.
2. Traverse each element `num` in `nums`:
   - Run a loop while `num > 0`:
     - Extract the last digit: `rem = num % 10`.
     - If `rem == digit`, increment `count`.
     - Drop the last digit: `num /= 10`.
3. Return `count`.

Complexity Analysis:
- Time Complexity  : O(N * log10(M))  -> N = size of array, M = largest number in array.
- Space Complexity : O(1)             -> Constant extra space used.

*/
#include <iostream>
#include <vector>
#include <bits/stdc++.h>
using namespace std;
int countDigitoccurance(vector<int> & nums ,int digit){
    int count = 0;
    int n = nums.size();
    for(int i = 0; i<n; i++){
        while(nums[i] > 0){
            int rem = nums[i] % 10;
            if(rem == digit ){
                count ++;
            }
            nums[i] = nums[i]/10;
        }
    }
    return count ;
}
int main(){
    vector<int> nums = { 12,54,32,22};
    int digit = 2;
    int ans = countDigitoccurance(nums , digit );
    cout<< ans << " ";
    return 0;
}