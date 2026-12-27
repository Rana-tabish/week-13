// name: Rana Tabish
// Roll No: 0119
#include<iostream>
using namespace std;
int main(){
    int limit, number=1, counter = 0, factorial = 1;
    cout<<"Enter a limit (1-12): ";
    cin>>limit;
    if(limit < 1 || limit > 12){
        cout<<"Invalid input. Please enter a number between 1 and 12."<<endl;
        return 1;
    }
    else{
        while(number <= limit){
            for(int i=1;i<=number;i++){
                factorial *= i;

            }
            cout<<number<<"! ="<<factorial<<endl;
            factorial = 1;
            number++;
        }
    }
    return 0;
}