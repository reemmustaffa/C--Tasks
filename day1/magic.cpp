#include <iostream>
using namespace std;
#include <iomanip>
#include <windows.h>

void  go_to_row_col(int row,int col){
    COORD coord;
    coord.X = col;
    coord.Y = row;

    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);

}

int main(){
    int row , col ,value,n;

    cout<<"enter the size (odd) : ";
    cin>>n;

    while(n%2==0){
    cout<<"enter the size (odd) : ";
    cin>>n;
    }

     row=1;
     col=(n+1)/2;
     value=1;

     do{
        go_to_row_col(row,col*3);
          cout << setw(3) << value;
        if(value%n==0) {
            row++;
     }else{
         row--;
         col--;
     }
     if(row==0) row=n;
     if(col==0) col=n;
     value++;
     }while(value<=n*n);


    return 0;
}
