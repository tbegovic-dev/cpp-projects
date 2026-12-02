#include <iostream>
using namespace std;

void printTree(){
    int v=0;
    cout<<"  >> ";
    cin>>v;
    int tail=v-1;
    int body=1;
    for(int x=0;x<v;x++){
        for(int x=0;x<tail;x++){
            cout<<" ";
        }
        for(int x=0;x<body;x++){
            cout<<"*";
        }
        for(int x=0;x<tail;x++){
            cout<<" ";
        }
        cout<<endl;
        tail-=1;
        body+=2;
    }
}


int main(){
    printTree();
    return 0;
}

