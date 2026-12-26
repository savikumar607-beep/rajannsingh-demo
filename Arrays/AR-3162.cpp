/*
  Problem : Find the Number of Good Pairs

  Approach : 

  Initialize a count variable with 0 to count good pairs.
  Use a nested loop to traverse both arrays.
  Use the condition nums1[i] % (nums2[j] * k) == 0 to check divisibility.
  If the condition is true, increment count.
  Return the total count.

  Time Complexity : O(n * m )
  Space Complexity : O(1)

  Output : 5
*/
#include <bits/stdc++.h>
using namespace std;
int countPairs(vector<int> & nums1 , vector<int> & nums2 , int k){
    int count = 0; 
    for(int i= 0; i<nums1.size(); i++){
        for(int j = 0; j<nums2.size(); j++ ){
            if(nums1[i] % (nums2[j] * k )==0){
                count ++;
            }
        }
    }
    return count ;

}
int main(){
    vector<int> nums1 = { 1,3,4};
    vector<int> nums2 = { 1,3,4};
    int k = 1;
    int ans = countPairs(nums1 , nums2 , k);
    cout<< ans << " "; 
    return 0;
}
