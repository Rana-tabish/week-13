// name: Rana Tabish
// Roll No: 0119
#include<iostream>
using namespace std;
int main(){
    int num;
    cout<<"Enter a number of rows: ";
    cin>>num;
    if(num>0){
        for(int i=1;i<=num;i++){
            for(int k=num-i;k>0;k--){
                cout<<" ";
            }
            for(int j=1;j<=2*i-1;j++){
                cout<<"*";
            }
            cout<<endl;
        }
    }
    else{
        cout<<"Invalid input"<<endl;
    }

    return 0;
}