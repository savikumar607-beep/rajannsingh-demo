/*
Problem :  GCD of Odd and Even Sums

Approach :
Sum of first n even numbers = n(n+1) and sum of first n odd numbers = n².
 Therefore, GCD(n(n+1), n²) = n × GCD(n+1, n) = n × 1 = n.
 Hence the answer is always n.

Complexity:
Time Complexity: O(1)
Space Complexity: O(1)

output : gcd (evensum , oddsum ) = 4


*/
#include <iostream>
#include <numeric>
#include <bits/stdc++.h>
using namespace std;
int evenOddgcd(int n ){
      int evensum = n * (n+1);
      int oddsum = n*n;
      return __gcd(evensum , oddsum);
}
int main(){
    int n = 4;
    int ans = evenOddgcd(n);
    cout<< " ans = " << ans;
    return 0; 
}