/*
Problem : Count Number of Distinct Integers After Reverse Operations

Approach : 
1. Create a set<int> to store original array elements and automatically remove duplicates.
2. Use a for loop to traverse the array.
3. Use a while loop to reverse each number.
4. Extract the last digit using % 10.
5. Build the reversed number using rev = rev * 10 + rem.
6. Insert the reversed number into the set.
7. Return st.size() to get the count of distinct integers.
 
 
 Time complexity : O(N log N )
 space complesxity : O(N)

 Output : 6


*/
#include <iostream>
#include <vector>
#include <bits/stdc++.h>
using namespace std;
int countDistinctnums(vector<int> & nums ){
    set<int> st;
    for(int i = 0; i<nums.size(); i++){
        st.insert(nums[i]);
        int rev = 0;
        int num = nums[i];
        while ( num > 0){
            int rem = num % 10 ;
            rev = rev * 10 + rem;
            num = num /10;
        }
        st.insert(rev);
    }
    return st.size();
}
int main(){
    vector<int> nums = {1,13,10,12,31 };
    int ans = countDistinctnums(nums);
    cout<< ans << " ";
    return 0;
}