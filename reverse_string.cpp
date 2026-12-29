#include<bits/stdc++.h>
using namespace std;
class solution{
    public:
void reverse(vector<string>& n){
int left=0;
int right=n.size()-1;

while(left<right){
    swap(n[left],n[right]);
    left++;
    right--;
}

}
};
int main(){
vector<string> testcase={"h","e","l","l","o"};
solution sol;
sol.reverse(testcase);
for(string x:testcase){
    cout<<x<<" ";
} 
}