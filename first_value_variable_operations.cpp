#include<bits/stdc++.h>
using namespace std;
class solution{
    public:
int firstvaluevar(vector<string>& operations){
    int x=0;
    for(string op:operations){
        if(op=="X++" || op=="++X") x++;
        else x--;
    }
    return x;
}
};
int main(){
    vector<string> testcase={"X++","++X","X--","--X"};
    solution sol;
    int answer=sol.firstvaluevar(testcase);
    cout<<answer;
}