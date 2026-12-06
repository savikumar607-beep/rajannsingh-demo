/*
 Problem : Find Greatest Common Divisor of Array
Approach
1. First, initialize two variables smallest and largest with the first element of the array.
2. Traverse the array to find the smallest and largest elements.
3. Find the GCD of these two numbers using the Euclidean Algorithm or gcd() function.
4. Return the GCD as the final answer.

Time Complexity: O(n + log(minimum value))

Space Complexity: O(1)
*/
#include <iostream> 
#include <vector>
#include <numeric>
#include <algorithm>
#include <bits/stdc++.h>
using namespace std;
int findGcd(vector<int>& nums){
    int smallest = nums[0];
    int largest = nums[0];
    for(int i = 0; i<nums.size(); i++){
        if(nums[i] < smallest ){
            smallest = nums[i];
        }
        if(nums[i] > largest){
            largest = nums[i];
        }
    }
    return __gcd(smallest , largest);
}
int main(){
    vector<int> nums =  {2,5,6,9,10};
    int ans = findGcd(nums);
    cout<< " ans = " << ans;
    return  0;
}