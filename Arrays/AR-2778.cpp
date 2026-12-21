/*
Problem :  Sum of Squares of Special Elements 

Approach : 
1. Initialize sum = 0 to store the sum of squares.
2. Use a loop to traverse the array.
3. Check whether nums[i] is divisible by its position (i+1).
4. If the condition is true, calculate the square of nums[i].
5. Add the square to sum.
6. Return the final sum

Time complexity :O(n)
Space complexity : O(1)

Output : 21

*/
#include <bits/stdc++.h>
using namespace std;
int sumOfSquare(vector<int> & nums ){
    int sum = 0; 
    int n = nums.size(); 
    for(int i = 0; i<nums.size(); i++){
        if(n % (i+1) == 0){
            sum += nums[i] * nums[i];
        }
    }
    return sum;
}

int main(){
    vector<int> nums = {1,2,3,4};
    int ans = sumOfSquare(nums);
    cout<< ans << " ";
    return 0;
}