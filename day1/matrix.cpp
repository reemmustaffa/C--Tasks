#include <iostream>
using namespace std;
#include <iomanip>

int **arr1,**arr2;
int r1,c1,r2,c2;
void sum();
void sub();
void transpose();
void mul();

int main(){
    int i,j;


    cout<<"enter the dimension of first array : ";
    cin>>r1>>c1;

    cout<<"enter the dimension of second array : ";
    cin>>r2>>c2;

    arr1=new int*[r1];
    arr2=new int*[r2];

    for(i=0;i<r1;i++) arr1[i]=new int[c1];
     for(i=0;i<r2;i++) arr2[i]=new int[c2];


    cout<<"enter the first array : "<<endl;
    for(i=0;i<r1;i++){
        for(j=0;j<c1;j++){
            cout<<"arr ["<<i<<"]"<<"["<<j<<"]: ";
            cin>>arr1[i][j];
        }
    }

     cout<<"enter the second array : "<<endl;
    for(i=0;i<r2;i++){
        for(j=0;j<c2;j++){
            cout<<"arr ["<<i<<"]"<<"["<<j<<"]: ";
            cin>>arr2[i][j];
        }
    }

    cout<<endl<<"the sum of two matrices = "<<endl;
    sum();

    cout<<endl<<"the sub of two matrices = "<<endl;
    sub();

    transpose();

    cout<<endl<<"the mul of two matrices = "<<endl;
    mul();
    for (int i=0;i< r1;i++)
        delete[] arr1[i];

        delete[] arr1;

        for (int i=0;i< r2;i++)
        delete[] arr2[i];

        delete[] arr2;

    return 0;


}

void sum(){

    if(r1!=r2 || c1!=c2){
        cout<<"please enter valid dimension ";
        return;
    }else{
        int **arr3=new int*[r1];
        for(int i=0;i<r1;i++) arr3[i]=new int[c1];

        for(int i=0;i<r1;i++){
            for(int j=0;j<c1;j++){
                arr3[i][j]=arr1[i][j]+arr2[i][j];
            }
        }
          for(int i=0;i<r1;i++){
            for(int j=0;j<c1;j++){
             cout<<setw(5)<<arr3[i][j];
            }
            cout<<endl;
        }

    }

}

void sub(){

    if(r1!=r2 || c1!=c2){
        cout<<"please enter valid dimension ";
        return;
    }else{
        int **arr3=new int*[r1];
        for(int i=0;i<r1;i++) arr3[i]=new int[c1];

        for(int i=0;i<r1;i++){
            for(int j=0;j<c1;j++){
                arr3[i][j]=arr1[i][j]-arr2[i][j];
            }
        }
          for(int i=0;i<r1;i++){
            for(int j=0;j<c1;j++){
             cout<<setw(5)<<arr3[i][j];
            }
            cout<<endl;
        }

    }

}


void transpose(){
    int **arr,**trans;
    int r,c;

    cout<<"enter row and col to transpose : ";
    cin>>r>>c;

    arr=new int*[r];
    for(int i=0;i<r;i++) arr[i]=new int[c];

     cout<<"enter the original array : "<<endl;
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            cout<<"arr ["<<i<<"]"<<"["<<j<<"]: ";
            cin>>arr[i][j];
        }
    }

    cout<<"before transpose : "<<endl;

     for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
             cout<<setw(5)<<arr[i][j];
            }
            cout<<endl;
        }

    /*for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            if(i==j) continue;
            else swap(arr[i][j],arr[j][i]);
        }
    }*/

    trans=new int*[c];
    for(int i=0;i<c;i++) trans[i]=new int[r];

    cout<<"after transpose : "<<endl;
     for(int i=0;i<c;i++){
            for(int j=0;j<r;j++){
             trans[i][j]=arr[j][i];
            }

        }

        for(int i = 0; i < c; i++){
          for(int j = 0; j < r; j++){
            cout << setw(5) << trans[i][j];
            }
          cout << endl;
        }

        for (int i=0;i< r;i++)
        delete[] arr[i];
        delete[] arr;
}

void mul(){

    if(c1!=r2){
        cout<<"please enter valid dimension  can not do mul";
        return;
    }else{
        int **arr3=new int*[r1];
        for(int i=0;i<r1;i++) arr3[i]=new int[c2];

        for(int i=0;i<r1;i++){
            for(int j=0;j<c1;j++){
                    arr3[i][j]=0;
                    for(int k=0;k<c2;k++){

                      arr3[i][j]+=arr1[i][k]*arr2[k][j];
                    }
            }
        }
          for(int i=0;i<r1;i++){
            for(int j=0;j<c2;j++){
             cout<<setw(5)<<arr3[i][j];
            }
            cout<<endl;
        }

    }

}
