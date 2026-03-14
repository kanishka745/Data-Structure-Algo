#include <iostream>
#include <vector>
using namespace std;
int pivot(vector<int>& v1){
    int idx = -1;
  int n = v1.size();
   for(int i = n-2; i>=0; i--){
    if(v1[i]<v1[i+1]){
   return i;
    }
   }
   return -1;
}

void reversepart(int i, int j, vector<int>& v1){
     while(i<j){
       int temp = v1[i];
        v1[i]=v1[j];
        v1[j]= temp;
         i++;
        j--;
   }
}
void reversepart2(int i,  vector<int>& v1){
     for(int i = idx+1; i<v1.size(); i++){
        int temp = v1[idx];
        v1[idx] = v1[i];
        v1[i] = temp;
        i++;
       


     }
}
int main(){
     vector<int> v1;
    v1.push_back(1);
    v1.push_back(2);
    v1.push_back(4);
    v1.push_back(3);
  
    cout<<"Print vector  ";
    for(int i=0; i<v1.size(); i++){
        cout<<v1[i]<<" ";
    }

    cout<<endl;
// step 1

   int idx =  pivot(v1);
//    step 2

   if(idx == -1){
           
   reversepart(0 ,v1.size()-1,v1);
   }
   else{
    // step  3
     
   }

    for(int i=0; i<v1.size(); i++){
        cout<<v1[i]<<" ";
    } 

}

