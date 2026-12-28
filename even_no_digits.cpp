#include<bits/stdc++.h>
using namespace std;
class solution{
public:
int evendigits(vector<int>& nums){
   int count=0;
   for(int x: nums){
    int digits=to_string(x).length(); //convert text /num into string
    if(digits%2==0) count++;
    }
    return count;
   }

};
int main(){
   vector<int> testcase={555,901,482,1771} ;
   solution sol;
   int answer=sol.evendigits(testcase);
   cout<<answer;
}