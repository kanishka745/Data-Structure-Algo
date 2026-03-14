#include <iostream>
#include <vector>
using namespace std;
void sort01(vector<int>& v1){
    int n = v1.size();
    int noz = 0;
    int noo = 0;
    for(int i = 0; i<v1.size(); i++){
        if(v1[i]==0)noz++;
        else noo++;
    }
     for(int i = 0; i<v1.size(); i++){
        if(i<noz) v1[i]=0;
        else v1[i]=1;
    }
}
void sortmethod2(vector<int>& v1){
    int n = v1.size();
    int i=0;
    int j=n-1;
    while(i<j){
        if(v1[i]==0) i++;
        if(v1[j]==1) j--;
        // if(i>j) break;
        if(v1[i]==1&&v1[j]==0){
            v1[i]=0;
            v1[j]=1;
            i++;
            j--;

        }
    }
}

int main(){
    vector<int> v1;
    v1.push_back(1);
    v1.push_back(1);
    v1.push_back(0);
    v1.push_back(0);
    v1.push_back(1);
    v1.push_back(1);
    v1.push_back(0);
    v1.push_back(1);
    for(int i=0; i<v1.size(); i++){
        cout<<v1[i]<<" ";
    }
    cout<<endl;
    // sort01(v1);
    // sortin 0 and 1 with second method
    sortmethod2(v1);
    for(int i=0; i<v1.size(); i++){
        cout<<v1[i]<<" ";
    } 
}
