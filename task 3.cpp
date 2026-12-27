// name: Rana Tabish
// Roll No: 0119
#include<iostream>
using namespace std;
int main(){
    int rows, columns,product=1,num,cells=0;
    cout<<"Enter a size: ";
    cin>>num;
    rows=num;
    columns=num;
    if(num>0){
        for(int i=1;i<=rows;i++){
            for(int j=1;j<=columns;j++){
                product=i*j;
                cout<<product<<"\t";
                cells++;
            }
            cout<<endl;
        }
    }
    else{
        cout<<"Invalid input"<<endl;
    }
    cout<<"Total cells: "<<cells<<endl;
    return 0;
}