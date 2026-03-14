#include <iostream>
using namespace std;
int main(){
    int x;
    cout<<"Find the element is X : ";
    cin>>x;
   
    int n;
    cout<<"Enter the array size n : ";
    cin>>n;
    int arr[n];
     for(int i =0; i<n; i++){
        cout<<" Enter the element : ";
        cin>>arr[i];
    }
     
    cout<<" output is : " ;
    for(int i =0; i<n; i++){

       if(arr[i]== x){
        
        cout<<"the x number index is : "<< i << endl;
       }
       
 }
 cout<<"the element is not present"; 
}
