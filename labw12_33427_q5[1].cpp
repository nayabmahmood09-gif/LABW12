#include <iostream>
using namespace std;
int main(){
int m=4;
int n=4;
int n1,n2,n3,n4;
int arr[m][n]={{5, 3, 4, 8}, {4 ,2 ,6 ,1}, {3 ,8 ,7 ,6}, {2 ,5 ,1 ,7}};
while(true){
cout<<"Enter first adress for row and column of card 1 ";
        cin>>n1>>n2;
        cout<<"Enter second adress for row and column of card 2: ";
        cin>>n3>>n4;

        cout<<"Card1="<<arr[n1][n2]<<" Card2="<<arr[n3][n4]<<endl;

        if(arr[n1][n2]==arr[n3][n4]){
            cout<<"Match found!";
            break; 
        } else {
            cout<<"Match not found! Try again"<<endl;
        }
    }
}
