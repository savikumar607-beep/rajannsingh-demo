/*
problem : Suffle the Array

Ek empty vector ans create karte hain jisme final shuffled elements store honge.

Har iteration me:
Pehle first half ka element nums[i] add karte hain.
Phir second half ka corresponding element nums[i+n] add karte hain.
Is process se array [x1,x2,...,xn,y1,y2,...,yn] form se [x1,y1,x2,y2,...,xn,yn] form me convert ho jata hai.
Finally, shuffled vector return kar dete hain.

time complexity : O(n)
space complexity : O(n)

output : 2 3 5 4 1 7
*/
#include <iostream> 
#include <vector>
#include<bits/stdc++.h>
using namespace std;
vector<int> suffleArray(vector<int> & nums, int n ){
    vector<int> ans;
    for(int i = 0; i<n; i++){
       ans.push_back(nums[i]);
        ans.push_back(nums[i+n]);
       
    }
     return ans;
}
int main(){
    vector<int> nums = {2 ,5,1,3,4,7};
    int n = 3; 
    vector<int> ans = suffleArray(nums, n);
    for(auto value : ans ){
        cout<< value << " " ;
    }
    return 0; 
}