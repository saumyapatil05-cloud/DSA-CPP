#include<bits/stdc++.h>
using namespace std;
bool palindrome(int n){
    string original=to_string(n);
    string s=original;
    int left=0;
    int right=s.length()-1;
    while(left<right){
        swap(s[left],s[right]);
        left++;
        right--;
    }
    if(original==s) return true;
    else return false;
}
int main(){
  int n;
  cout<<"enter the input:";
  cin>>n;
  
  bool answer=palindrome(n);
  cout<<answer;
}