/* 
Problem :  Minimum Number of Moves to Seat Everyone

Approach : 
C++ solution for the "Minimum Number of Moves to Seat Everyone" problem. The approach sorts both seat and student positions, then calculates the minimum total moves required by matching corresponding positions and summing their absolute differences. Time Complexity: O(n log n).

Output : 4
*/
#include <iostream>
#include <vector>
#include <algorithm>
#include<cmath>
#include <bits/stdc++.h>
using namespace std;
int minMoveseats(vector<int>& seats , vector<int>& students){
    int moves  = 0; 
    sort(seats.begin() , seats.end());
    sort(students.begin() , students.end());
    for(int i = 0; i<seats.size(); i++){
        moves += abs(seats[i] - students[i]); 
    }
    return moves;
}
int main(){
    vector<int> seats = { 3,1,5};
    vector<int> students = { 2,7,4};
    int ans = minMoveseats(seats , students);
    cout << ans   << " ";
    return 0;
}