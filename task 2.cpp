// name: Rana Tabish
// Roll No: 0119
#include<iostream>
using namespace std;
int main(){
    int num;
    cout<<"Enter a number: ";
    cin>>num;
    if(num>0)
    {
        for(int i=1; i<=num; i++){
            for(int j=1; j<=i; j++){
                cout<<j<<" ";
            }
            cout<<endl;
        }
    }
    else{
        cout<<"Invalid input"<<endl;
    }
    return 0;
}