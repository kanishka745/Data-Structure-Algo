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


// print the matrix
    
    for(int i= 0; i<n; i++){
        for(int j=0; j<m; j++){
            cout<<arr[i][j]<< " ";


        }
        cout<< endl;
    }
    cout<< endl;
    // printing transpose
    int t[m][n];
    for(int i= 0; i<m; i++){
        for(int j=0; j<n; j++){
            t[i][j] = arr[j][i];
        }
        cout<< endl;
    }
     for(int i= 0; i<m; i++){
        for(int j=0; j<n; j++){
            cout<<t[i][j]<< " ";


        }
        cout<< endl;
    }

    
}
