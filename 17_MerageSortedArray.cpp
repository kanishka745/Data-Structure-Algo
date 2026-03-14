#include <iostream>
#include <vector>
using namespace std;
vector <int> merge(vector<int>& v1, vector<int>& v2){
    int n = v1.size();
    int m = v2.size();
    vector<int> res(m+n);
    int i=n-1;
    int j=m-1;
    int k=n + m -1;
    while(i>=0 && j>=0){
        if(v1[i]<v2[j]){
            res[k]=v2[j];
            j--;
            
        }
        else
        {
            res[k]=v1[i];
        i--;
    }
         k--;
    }
   
    // for remaining part
    // if(i==n){
    //     while(j<=m-1){
    //     res[k] =v2[j];
    //     k++;
    //     j++;
    //     }
    // }
    // if(j==m){o
    //     while(i<=n-1){
    //     res[k] =v1[i];
    //     k++;
    //     i++;
    //     }
    // }
    while(i>=0){
    res[k--] = v1[i--];
}

while(j>=0){
    res[k--] = v2[j--];
}
    return res;
}


   
int main(){
     vector<int> v1;
    v1.push_back(1);
    v1.push_back(4);
    v1.push_back(5);
    v1.push_back(8);
    
    // v1.push_back(-2);
    cout<<"Print vector  ";
    for(int i=0; i<v1.size(); i++){
        cout<<v1[i]<<" ";
    }
    cout<<endl;


     vector<int> v2;
    v2.push_back(2);
    v2.push_back(3);
    v2.push_back(6);
    v2.push_back(7);
    v2.push_back(10);
    
    cout<<"Print vector  ";
  
    
    for(int i=0; i<v2.size(); i++){
        cout<<v2[i]<<" ";
    }
    cout<<endl;
    
    vector<int> v = merge(v1, v2);
    for(int i=0; i<v.size(); i++){
        cout<<v[i]<<" ";
    } 

}


