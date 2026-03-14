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


cout<<"print the normal matrix"<<endl;
    
    for(int i= 0; i<n; i++){
        for(int j=0; j<m; j++){
            cout<<arr[i][j]<< " ";


        }
        cout<< endl;
    }
    cout<< endl;
    cout<<"print the transpose matrix"<<endl;
    for(int j= 0; j<m; j++){
        for(int i=0; i<n; i++){
            cout<<arr[i][j]<< " ";


        }
        cout<< endl;
    }
    cout<<"print the 90degree rotate matrix"<<endl;
     for(int j= m-1; j>=0; j--){
        for(int i=n-1; i>=0; i--){
            cout<<arr[i][j]<< " ";


        }
        cout<< endl;
    }
    
}
