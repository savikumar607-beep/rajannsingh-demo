/*
  Problem = Richest Customer wealth 
  
 Approach : 
 - Use nested loops to traverse the 2D array.
 - The outer loop iterates through each customer (row).
 - The inner loop calculates the total wealth of each customer by adding their bank account balances.
 - Compare each customer's total wealth with maxWealth and update it if the current sum is greater

  Time complexity : O(m*n)
  Space complexity : O(1)
*/
#include <iostream> 
#include <vector> 
#include <algorithm>
#include <bits/stdc++.h>
using namespace std;
int maxiwealth (vector<vector<int>>& accounts ){
    int maxiwealth = 0;
    for(int i = 0; i<accounts.size(); i++){
        int sum = 0;
        for(int j = 0; j<accounts[i].size(); j++){
            sum += accounts[i][j];
        }
        maxiwealth = max(maxiwealth,sum);
    }
    return maxiwealth;
}
int main(){
    vector<vector<int>> accounts = { { 1,2,3}, {3,2,1}};
    int ans = maxiwealth(accounts);
    cout<< ans ;
    return 0;
}