// #include <iostream>
// using namespace std;
// int main(){
//     int count =0;
//     int arr[] = {2,4,6,8,3};
//     for(int i = 0; i<=3; i++){
//         if(arr[i]>arr[i+1]){
//             count = arr[i];
//         }
//         else{
//             count = arr[i+1];
//         }
//     }
//     cout<<count;
// }
#include <iostream>
using namespace std;
int main(){
int arr[] = {8,2,4,6,3}; 
int count = arr[0];
for(int i=1;i<5;i++){
    if(arr[i] > count)
        count = arr[i];
}
 cout<<count;
}