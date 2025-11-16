#include <iostream>
using namespace std;
int maxSubArray(int n,int arr[],int i,int maxsum,int currentsum){
if(i==n){
    return maxsum;}
currentsum+=arr[i];
if(currentsum>maxsum){
maxsum=currentsum;}
if(currentsum<0){
    currentsum=0;}
return maxSubArray(n,arr,i+1,maxsum,currentsum);
}
int main(){
int n;
cout<<"enter no. of elements in your array ";
cin>>n;
int arr[n];
cout<<"enter the elements";

for(int i=0;i<n;i++){
    cin>>arr[i];}
cout<<"max sum= "<<maxSubArray(n,arr,0,0,0);
}
