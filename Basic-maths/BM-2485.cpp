/*     
  Problem : Find the Pivot integer 

  Approach :
  initialize a variable to total sum of the array elements.
  Use a loop to iterate through the array and calculate the left sum and right sum.
    If left sum is equal to right sum, return the index of the pivot integer.

    Time complexity : O(n)
    Space complexity : O(1)

    Ouput : 6

*/
#include <bits/stdc++.h>
using namespace std;
int findPivotInteger(int n){
    int totalsum = n *( n + 1) / 2;
    int leftsum = 0; 
    int rightsum = 0;
    for(int i = 1 ; i<=n; i++){
        leftsum += i;
        rightsum = totalsum - leftsum + i;
        if(leftsum == rightsum){
            return i;
        }
    }
    return -1;
}
int main(){
    int n = 8;
    int ans = findPivotInteger(n);
    cout<< ans << " ";
    return 0;
}