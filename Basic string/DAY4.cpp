/*
Problem : Find the first index where a character matches its mirror position in the string.
Approach
The idea is to check whether a character matches its mirror position in the string.

For every index i:

Compare s[i] with s[n - i - 1].
If they are equal, return i as the first matching index.
If no match exists, return -1.
Complexity
Time Complexity: O(n)
Space Complexity: O(1)

*/
#include <bits/stdc++.h>
using namespace std;
int firstMatchingindex(string s){
    int n = s.length();
    for(int i = 0; i<n; i++){
        if(s[i] == s[n-i-1]){
            return i;
        }
    }
    return -1;
}
int main(){
    string s = "abcacbd";
    cout<<firstMatchingindex(s);
    return 0;
}