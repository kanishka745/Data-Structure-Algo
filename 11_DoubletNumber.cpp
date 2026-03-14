#include <iostream>
using namespace std;
int main(){
int arr[] = {1,2,5,4}; 

int x= 6;
for(int i=0;i<=3;i++){
    for(int j=i+1;j<=3;j++){
        if(arr[i]+arr[j]==x){
            cout<<"("<<arr[i]<<","<<arr[j]<<")"<< endl;
        }
    }
}
 
}

