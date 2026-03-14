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
    // normal matrix print
    cout <<"normal matrix print"<<endl;
     
    for(int i= 0; i<n; i++){
        for(int j=0; j<m; j++){
            cout<<arr[i][j]<< " ";


        }
        cout<< endl;
    }
 
    for(int i= 0; i<n; i++){
        for(int j=i+1; j<m; j++){
            int temp = arr[i][j];
            arr[i][j] = arr[j][i];
            arr[j][i] = temp;


        }
           
    }
    cout<<"after change the matrix"<<endl;
     for(int i= 0; i<n; i++){
        for(int j=0; j<m; j++){
            cout<<arr[i][j]<< " ";


        }
        cout<< endl;
    }




}    
