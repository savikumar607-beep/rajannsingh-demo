/*
 * Optimize solution 
   
 Problem : Intersection of two sorted arrays

 ### Approach (Two Pointers)

1. Initialize two pointers `i` and `j` at index 0 of both arrays.
2. Traverse both arrays using a `while` loop until either pointer reaches the end of its array.
3. Compare the elements at both pointers:
   - If `nums1[i]` is smaller, increment `i`.
   - If `nums2[j]` is smaller, increment `j`.
   - If both elements are equal, add the element to the answer array and increment both pointers.
4. Return the answer array containing the common elements.

**Time Complexity:** O(n + m)

**Space Complexity:** O(1) auxiliary space (excluding the answer array).

*/
#include <iostream> 
#include <vector>
#include <bits/stdc++.h>
using namespace std;
vector<int> towIntersectionarray(vector<int>& nums1 , vector<int>& nums2){
    int n = nums1.size();
    int m = nums2.size();
    int i = 0; 
    int j = 0; 
    vector<int> ans;
    while(i<n && j<m){
        if(nums1[i] < nums2[j]){
            i++;
        }else if(nums2[i] < nums1[i]){
            j++;
        }else{
            ans.push_back(nums1[i]);
            i++;
            j++;
        }
    }
    return ans;
}
int main(){
    vector<int> nums1 = { 1,2,2,3,5};
    vector<int> nums2 = { 1,2,7};
    vector<int> ans = towIntersectionarray(nums1,nums2);
    for(auto value : ans ){
        cout<< value << " ";
    }
    return 0;
}

/* Brute force approach   */
#include <iostream>
#include <vector>
#include <bits/stdc++.h>
using namespace std;
vector<int> towIntersectionarray(vector<int> & nums1 , vector<int>& nums2){
    vector<int>ans;
    for(int i = 0; i<nums1.size(); i++){
      for(int j = 0; i<nums2.size(); i++){
        if(nums1[i] == nums2[i]){
            if(find(ans.begin(),ans.end() , nums1[i])==ans.end());
            ans.push_back(nums1[i]);
        }
      }
    }
    return ans;
}
int main(){
    vector<int> nums1 = { 1,2,2,3,5};
    vector<int> nums2 = { 1,2,7};
    vector<int> ans = towIntersectionarray(nums1,nums2);
    for(auto value : ans ){
        cout<< value << " ";
    }
    return 0;
}
