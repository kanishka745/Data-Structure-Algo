#include <iostream>
using namespace std;
int main(){
int arr[] = {8,2,4,6,3}; 
int count = arr[0];
for(int i=1;i<5;i++){
    if(arr[i] > count)
        count = arr[i];
}
int second = -1;
 for(int i=1;i<5;i++){
    if(arr[i] > second && arr[i]!=count)
        second = arr[i];
}
cout<<second;
}
