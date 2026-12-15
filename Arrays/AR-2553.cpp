/*
Problem : Separate the Digits in an Array

Approach : 
> first loop iterate in array to traverse all element
> second loop uses % 10 to extract individual digits.
> Store extracted digits in a temporary vector
> Use reverse() to maintain the original order of digits.
> Push all digits into the answer vecto
Time complexity : O(N * D)
Where:
- N = Number of elements.
- D = Maximum number of digits in an element.

Space complexity : O(D)

Output : [1.3,2,5,8,3,7,7]


*/
#include <bits/stdc++.h>
using namespace std;
vector<int> separateDigit(vector<int> & nums){
        vector<int> ans;
    for(int i = 0; i<nums.size(); i++){
        vector<int> temp;
        while(nums[i] > 0){
            int rem = nums[i] % 10;
            nums[i] = nums[i]/10;
            temp.push_back(rem);
        }
        reverse(temp.begin() , temp.end());
        for(int digit : temp){
            ans.push_back(digit);
        }
    }
    return ans;
}

int main(){
    vector<int> nums = { 13,25,83,77};
   vector<int> sol = separateDigit(nums);
    for(auto value : sol){
        cout<< value << " ";
    }
    return 0;
}