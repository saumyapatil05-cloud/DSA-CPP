#include<bits/stdc++.h>
using namespace std;
class solution{
    public:
int steps(int n){
    if(n==0) return 0;
    if(n%2==0) return 1+steps(n/2);
    else return 1+steps(n-1);
}
};
int main(){
    int n;
    cout<<"enter input:";
    cin>>n;
    solution sol;
    int answer=sol.steps(n);
    cout<<answer;
}