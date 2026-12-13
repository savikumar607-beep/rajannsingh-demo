/*
  Problem : Find Indices of Stable Mountains
 
 Approach

1. Initialize an empty vector `ans` to store the indices of stable mountains.
2. Traverse the `height` array starting from index `1` because each mountain is checked against its previous mountain.
3. For every index `i`, compare `height[i - 1]` with the given `threshold`.
4. If the condition is satisfied, add the current index `i` to the result vector.
5. After traversing the entire array, return the result vector.

 Time Complexity:
- O(n), where `n` is the size of the `height` array.

### Space Complexity
-  O(k), where `k` is the number of stable mountain indices stored in the result vector.
*/


#include <bits/stdc++.h>
using namespace std;
vector<int> stableMountain(vector<int> & height ,int threshold){
    vector<int> ans;
    for(int i =1; i<height.size(); i++){
        if(height [i-1] > threshold){
            ans.push_back(i);
        }
    }
    return ans;
}
int main(){
    vector<int> height = { 1,2,3,4,5};
    int threshold = 2;
    vector<int> ans = stableMountain(height , threshold);
    for(auto value : ans){
        cout<< value << " ";
    }
    
    return 0;
}