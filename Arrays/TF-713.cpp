/*
 Problem : Union of two sorted arrays

 Approach : 
    Humne Set use kiya hai kyunki Set automatically duplicate elements remove karta hai aur elements ko sorted order mein rakhta hai. Dono arrays ke elements Set mein insert karke unique elements ko vector mein store karke Union return kar diya. Time Complexity O((n+m) log(n+m)) aur Space Complexity O(n+m) hai.

    Output : [1,2,3,4,5,7];

    * Brute force hai 
  
*/

#include <iostream>
#include <vector>
#include <bits/stdc++.h>
using namespace std;
vector <int> unionArray(vector<int>& nums1,vector<int>& nums2){
    set<int>st;
    for(int i = 0; i<nums1.size(); i++){
        st.insert(nums1[i]);
    }
    for(int i = 0; i<nums2.size(); i++){
        st.insert(nums2[i]);
    }
    vector<int> temp;
    for(auto it : st){
        temp.push_back(it);
    }
    return temp;
}
int main(){
    vector<int> nums1 = { 1, 2, 3, 4, 5};
    vector<int> nums2 = { 2,1,7};
    vector<int> ans = unionArray(nums1 , nums2);
    for(auto value : ans){
        cout<< value << " ";
    }
    return 0;
}