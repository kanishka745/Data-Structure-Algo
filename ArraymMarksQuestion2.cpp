#include <iostream>
using namespace std;
int main(){
   
    int n;
    cout<<"Enter the array size n : ";
    cin>>n;
    int arr[n];
     for(int i =0; i<n; i++){
        cout<<" Enter the marks : ";
        cin>>arr[i];
    }
     
    cout<<" output is : " ;
    for(int i =0; i<n; i++){

       if(arr[i]>35){
        
        cout<<"Roll no. "<<i +1 <<" marks less than 35"<< endl;
       }
    }
}
