#include <iostream>
#include <vector>
using namespace std;
int main(){
    int n;
    cout<<"Enter the rows :";
    cin>>n;

    int m;
    cout<<"Enter the colmns :";
    cin >>m;
    // cout<<"Enter the elements of 2D array :";

    int arr[n][m];
    for(int i=0; i<n; i++){
        for(int j= 0; j<m; j++){
            cin>>arr[i][j];
        }
        
    } 


int sum = 0;    
    for(int i= 0; i<n; i++){
        for(int j=0; j<m; j++){
            sum += arr[i][j];
            
        }  
    }
    cout<<sum;
    

}

