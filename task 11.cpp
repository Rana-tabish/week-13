// name: Rana Tabish
// Roll No: 0119
#include<iostream>
using namespace std;
int main(){
    int choice, size, row, col;
    do{
        cout<<"Menu: 1-Right triangle  2-Inverted triangle  3-Hollow square  0-Exit"<<endl<<endl;
        cout<<"Enter choice:";
        cin >> choice;

        switch (choice) 
        {
            case 1:

                cout<<"Enter the size:";
                cin>>size;
                for(row=1;row<=size;row++){
                    for(col=1;col<=row;col++){

                        cout<<"* ";
                    }
                    cout<<endl;
                }
                break;


            case 2:

                cout<<"Enter the size:";
                cin>>size;
                for(row=size ; row > 0; row--){
                    for(col=1 ;col <= row ;col++){

                        cout<<"* ";
                    }
                    cout<<endl;
                }
                break;


            case 3:

                cout<<"Enter the size:";
                cin>>size;
                for(row=1;row<=size;row++){
                    for(col=1;col<=size;col++){
                        if( row == 1 || row == size ){

                            cout<<" * ";
                        }
                        else if( col == 1 || col == size ){

                            cout<<" * ";
                        }
                        else {

                            cout<<"   ";
                        }
                    }
                    cout <<endl;
                }
                break;


            case 0:

                cout<<"exiting..."<<endl;
                break;


            default:

                cout<<"Invalid choice"<<endl;
                break;
        }
    }
    while(choice!=0);

    if(choice==0)
    {
        cout<<"Good bye";
    }
    return 0;
}