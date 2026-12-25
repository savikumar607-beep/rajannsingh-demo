/*
Problem = Maximum Number of  Coins You can Get 

Approach : 
1. Sort the array in ascending order.
2. Reserve the smallest n/3 piles for Bob.
3. Alice picks the largest pile.
4. We pick the second-largest pile.
5. Skip every alternate pile to maximize our coins.

TIme complexity : O(n log n )
Space complexity : o( log n)

Output : 9


*/
#include <bits/stdc++.h>
using namespace std;
int maxCoins(vector<int> & piles){
    sort(piles.begin(), piles.end());
    int sum = 0; 
    int n = piles.size();
    for (int i = n/3; i < n; i+=2) {
        sum +=piles[i];
    }
    return sum ;
    
}
int main(){
    vector<int> piles = {2,4,1,2,7,8};
    int ans = maxCoins(piles);
    cout<< ans << " ";
    return 0;
}

