#include <iostream>
using namespace std;

int main() {
    int choice;

    do{
        cout<<"\n1.History of C++";
        cout<<"\n2.Learn C++";
        cout<<"\n3.Exit\n";
        cin>>choice;

        switch(choice){

        case 1:
            cout<<"C++ was created by Bjarne Stroustrup.\n";
            cout<<"It came from C language.\n";
            break;

        case 2:
            cout<<"Topics:\n";
            cout<<"- Data Types\n";
            cout<<"- Control Flow\n";
            cout<<"- Loops\n";
            cout<<"- Arrays\n";
            cout<<"- File Streams\n";
            break;

        case 3:
            cout<<"Program ended";
            break;

        default:
            cout<<"Invalid choice";
        }

    }while(choice!=3);

    return 0;
} 

