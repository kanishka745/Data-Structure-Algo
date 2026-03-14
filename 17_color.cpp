#include <iostream>
#include <vector>
using namespace std;
void sortmethod2(vector<int>& v1){
    int n = v1.size();
    int i=0;
    int j=n-1;
    while(i<j){
       
        
        if(v1[i]==2 && (v1[j]==0 || v1[j]==1)){
            int temp = v1[i];
            v1[i] = v1[j];
            v1[j] = temp;
            i++;
            j--;

        }
        if(v1[i]==0) i++;
        if(v1[j]==2) j--;
    }
}    
int main(){
     vector<int> v1;
    v1.push_back(2);
    v1.push_back(0);
    v1.push_back(1);
    v1.push_back(1);
    v1.push_back(0);
    // v1.push_back(-2);
    cout<<"Print vector  ";
  
    
    for(int i=0; i<v1.size(); i++){
        cout<<v1[i]<<" ";
    }
    cout<<endl;
    
    sortmethod2(v1);
    cout<<"Print positive number print first  ";
    for(int i=0; i<v1.size(); i++){
        cout<<v1[i]<<" ";
    } 

}

