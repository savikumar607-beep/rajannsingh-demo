#include <bits/stdc++.h>
using namespace std;
vector<int> findMissingele(vector<int>& nums){
    vector<int> ans;
    sort(nums.begin(), nums.end());
    for(int i = nums[0]; i<nums[nums.size()-1]; i++){
        if(find(nums.begin() , nums.end() , i)==nums.end()){
            ans.push_back(i);

        }
    }
    return ans;
}
int main(){
    vector<int> nums= {2,4,5,6};
    vector<int> ans = findMissingele(nums);
     for(auto value: ans){
        cout<<value << " ";
     }
    
    return 0;
}