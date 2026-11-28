#include <iostream>
using namespace std;
#include <string>
#include <iomanip>

struct shop read_product();

struct shop{
    int qty;
    string name;
    float price;
    float total;
};
int main(){

    shop sh[3];
    float subTotal=0;

    for(int i=0;i<3;i++){
        cout<<"enter the information for product ["<<i<<"] : "<<endl;
        sh[i]=read_product();
        sh[i].total=sh[i].qty * sh[i].price;
        subTotal+=sh[i].total;
    }

    cout << left
     << setw(15) << "Product"
     << setw(10) << "Qty"
     << setw(12) << "Price"
     << "Total" << endl;

     cout<<endl;
   cout<<"------------------"<<endl;
    cout<<endl;

    for(int i=0;i<3;i++){
         cout << setw(15) << sh[i].name
         << setw(10) << sh[i].qty
         << setw(12) << fixed << setprecision(2) << sh[i].price
         << fixed << setprecision(2) << sh[i].total
         << endl;
    }

    cout<<endl;
   cout<<"------------------"<<endl;
    cout<<endl;
    float vat=subTotal*.14;

    cout<<setw(15)<<"Subtotal"<<setw(20)<<fixed<<setprecision(2)<<subTotal<<endl;
    cout<<setw(15)<<"VAT14%"<<setw(20)<<fixed<<setprecision(2)<<subTotal*.14<<endl;
    cout<<setw(15)<<"Final Total"<<setw(20)<<fixed<<setprecision(2)<<subTotal+vat<<endl;

    return 0;



}


struct shop read_product(){
    struct shop s;

    cout<<"enter the quantity : ";
    cin>>s.qty;

    cout<<"enter the product name : ";
    cin>>s.name;

    cout<<"enter unite price : ";
    cin>>s.price;

    cout<<endl;

    return s;
}
