#include <iostream>
using namespace std;
#include <iomanip>

int main(){
    int arr[4][4];
    int value=1;
    int n=4;
    int temp;

    for(int i=0;i<4;i++){

        for(int j=0;j<4;j++){
            arr[i][j]=value++;
        }
    }

    cout<<"before magic " <<endl;
    cout<<endl;
     for(int i=0;i<4;i++){

        for(int j=0;j<4;j++){
            cout<<setw(5)<<arr[i][j];
        }
        cout<<endl;
    }


    for(int i=0;i<2;i++){
        for(int j=0;j<4;j++){
            if(i==j){

            swap(arr[i][j],arr[n-i-1][n-i-1]);
            }
            if((i+j+1)==n){
              swap(arr[i][j],arr[j][i]);
            }
        }

    }

    cout<<"after magic"<<endl;
    cout<<endl;
     for(int i=0;i<4;i++){

        for(int j=0;j<4;j++){
            cout<<setw(5)<<arr[i][j];
        }
        cout<<endl;
    }

    return 0;


}
