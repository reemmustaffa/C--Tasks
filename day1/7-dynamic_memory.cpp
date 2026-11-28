#include <iostream>
using namespace std;
#include <iomanip>

void sort_marks(int marks[],int n);
int main(){
    int n,sum=0,min=1000000,max=-99999999;
    double avg;
    int *marks;
    int passes_count=0,failed_count=0;

    cout<<"enter the size : ";
    cin>>n;

    marks=new int[n];

    cout<<"enter the student's marks  : "<<endl;

    for(int i=0;i<n;i++){
        cout<<"mark ["<<i<<"] : ";
        cin>>marks[i];
    }

    for(int i=0;i<n;i++){
        if(marks[i]>max) max=marks[i];
        if(marks[i]<min) min=marks[i];

        sum+=marks[i];
    }
    avg=sum/(double)n;

    for(int i=0;i<n;i++){
        if(marks[i]>=50) passes_count++;
        else failed_count++;
    }




    cout<<left<<setw(20)<<"average of marks = "<<setw(15)<<setprecision(5)<< avg<<endl;
    cout<<left<<setw(20)<<"highest of marks = "<<setw(15)<<setprecision(5)<< max<<endl;
    cout<<left<<setw(20)<<"lowest of marks = "<<setw(15)<<setprecision(5)<< min<<endl;
    cout<<left<<setw(20)<<"number of passed students  = "<<setw(15)<<setprecision(5)<< passes_count<<endl;
    cout<<left<<setw(20)<<"number of failed students = "<<setw(15)<<setprecision(5)<< failed_count<<endl;
    sort_marks(marks,n);


    delete []marks;
    return 0;
}

void sort_marks(int marks[],int n){

    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            if(marks[i]<=marks[j])
                swap(marks[i],marks[j]);
        }
    }


    cout<<"the descending sort  :"<<endl;
    for(int i=0;i<n;i++){
            cout<<marks[i]<<"\t";

    }

}
