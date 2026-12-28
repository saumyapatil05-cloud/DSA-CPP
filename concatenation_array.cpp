#include<bits/stdc++.h>
using namespace std;
class solution{
    public:
vector<int> concatenation(vector<int>& nums){
     int n=nums.size();
    vector<int> ans(2*n); //ans(2*n) we presize the vector
   
    for(int i=0;i<n;i++){
    ans[i]=ans[i+n]=nums[i];
    }
    return ans;
}

};
int main(){
    vector<int> testcase={1,3,2,1};

    solution sol;

    vector<int> answer=sol.concatenation(testcase);

    for(int x:answer){
        cout<<x<<" ";
    }
}