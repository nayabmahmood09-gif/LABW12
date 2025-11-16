#include <iostream>
#include <string>
using namespace std;
bool ispalindrome(string s,int i =0) {
   int l=s.length()-1;
   
   if(s[i]!=s[l-i]){
       return false;
   }
   if(i>=l/2) {
       return true;
   }
   else
   return ispalindrome(s, i+1);
    

  
}
int main(){
string w;
cout <<"enter a word:  ";
cin>>w;
int l= w.length();
bool result=ispalindrome( w);
if (result==0){
    cout<<"not a palindrome";
    }
    else cout<<"palindrome";
}
