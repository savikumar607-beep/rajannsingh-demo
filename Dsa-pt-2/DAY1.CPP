/*

Problem: Count the number of common factors of two numbers.

Approach

The idea is to count all common factors of two numbers.

Iterate from 1 to the smaller of the two numbers (min(a, b)).
For each number i, check:
a % i == 0 (i is a factor of a)
b % i == 0 (i is a factor of b)
If both conditions are true, then i is a common factor.
Increment the count.
Return the final count.

time complexity: O(min(a, b)) - We iterate from 1 to the smaller of the two numbers.
auxiliary space complexity: O(1) - We use a constant amount of space for the count variable.

output: 4

*/

#include <bits/stdc++.h>
using namespace std;
int commonFactor(int a, int b){
    int count = 0;
    for(int i=1; i<=min(a,b); i++){
        if(a%i==0 && b%i==0){
            count++;
        }
    }
    return count;
}

int main(){
    int a = 12, b = 18;
    int result = commonFactor(a, b);
    cout << result << endl;
    return 0;
}