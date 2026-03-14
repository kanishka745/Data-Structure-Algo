#include <iostream>
using namespace std;
int main(){
int arr[] = {1,2,3,4,5}; 
int count = -1;
int x= 3;
for(int i=4;i>=0;i--){
    if(arr[i]==x){
        count = i;
        break;
    }
}
 cout<<count;
}
