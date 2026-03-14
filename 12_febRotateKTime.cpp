#include <iostream>
#include <vector>
using namespace std;
void reversepart(int i, int j, vector<int>& v1){
     while(i<=j){
       int temp = v1[i];
        v1[i]=v1[j];
        v1[j]= temp;
         i++;
        j--;
   }
   for(int i = 0; i < v1.size(); i++){
        cout << v1[i] << " ";
       
        
    }
   return;
}


int main(){
    vector<int> v1;
    v1.push_back(1);
    v1.push_back(6);
    v1.push_back(2);
    v1.push_back(3);
    v1.push_back(7);
    v1.push_back(4);
//    int i=1;
//    int j=4;
//    int temp;
//    while(i<=j){
//         temp = v1[i];
//         v1[i]=v1[j];
//         v1[j]= temp;
//          i++;
//         j--;
//    }
//    for(int i = 0; i < v1.size(); i++){
//         cout << v1[i] << " ";
       
        
//     }
    
    
reversepart(0,4,v1);
}


