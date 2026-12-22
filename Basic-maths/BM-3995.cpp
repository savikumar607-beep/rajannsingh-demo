/*   
Problem : Digit Frequency Score


Approach : 
Initialize a sum variable to store the final score.
Use a loop to extract each digit using the modulo operator (% 10).
Count the frequency of each digit.
Calculate the digit frequency score.
Return the final sum.

Time complexity : O(log₁₀  N)
Space complexity : O(1)

Output : 5
*/
#include <bits/stdc++.h>
using namespace std;
int digitFrequency(int n ){
    int sum = 0;
    while(n > 0){
        int rem = n % 10;
        sum = sum + rem;
        n = n /10;
    }
    return sum;
}
int main(){
    int n = 122;
    int ans = digitFrequency(n);
    cout<< ans << " ";
    
    return 0;
}