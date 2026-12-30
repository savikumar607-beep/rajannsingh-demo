/*
   Problem : Find Closest Person

   Approach : 
   1. Initialize two variables d1 and d2 to calculate the distances.
   2. Use abs() to find the absolute distance of Person 1 and Person 2 from Person 3.
   3. Compare d1 and d2.
   4. If d1 < d2, return 1.
   5. If d2 < d1, return 2.
   6. Otherwise, return 0

   Time Complexity : O(1)
   Space complexity : O(1)

   Ouput : 1
*/
#include <bits/stdc++.h>
using namespace std;
int findCloset(int x , int y , int z){
    int d1 = abs( x - z );
    int d2 = abs( y - z);
    if( d1 < d2 ){
        return 1;
    }else if ( d2 < d1 ){
        return 2 ;
    }else {
        return 0;
    }
}
int main(){
    int x = 2 , y = 7 , z = 4;
    int ans = findCloset( x , y , z );
    cout<< ans << " ";
    return 0;
}