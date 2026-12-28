/*
 Problem : Minimum Moves to Equal Array Elements

 Approach :
 
 Create a variable maxElement to store the maximum element in the array.
 Initialize a variable count = 0 to calculate the total number of moves.

 Use two loops:
 First loop: Find the maximum element in the array.
 Second loop: Calculate the difference between maxElement and each array element, then add it to count.

 Return count.

 Time complexity : O(n)
 Space complexity : O(n)

 Output : 3
*/
#include <bits/stdc++.h>
using namespace std;
int minMoves (vector<int> & nums){
    int maxElement = INT_MIN;
    int count = 0;
    for(int i = 0; i<nums.size(); i++){
        if(nums[i] > maxElement){
            maxElement = nums[i];
        }
    }
    for(int i = 0; i<nums.size(); i++){
        count+= maxElement - nums[i];
    }
    return count ;
}
int main(){
    vector<int> nums = { 2,1,3};
    int ans = minMoves(nums);
    cout<< ans << " ";
    return 0;
}