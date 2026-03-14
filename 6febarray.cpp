#include <iostream>
using namespace std;
int main(){
   
    int n;
    cout<<"Enter the array size n : ";
    cin>>n;
    int arr[n];
     for(int i =0; i<n; i++){
        cout<<" Enter the numbers : ";
        cin>>arr[i];
    }
     
    cout<<" output is : " ;
    for(int i =0; i<n; i++){

       cout<< i+1 <<" value is : "<< arr[i]<<  "        "<<endl;
    }
}

