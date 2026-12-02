#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void singleStrandMatrix(){
    int strLength;
    int strDistance;
    int sstring;
    int theme;
    
    while(true){
        theme = rand() % 2;
        if(theme==1){
            cout<<"\033[92m";
        }
        else if(theme==0){
            cout<<"\033[32m";
        }
        strLength = rand() % 15;
        strDistance = rand() % 150;
        for(int x=0;x<strLength;x++){
            for(int x=0;x<strDistance;x++){
                cout<<" ";
            }
            sstring = (rand() % 95) + 32;
            char cstring = (char)sstring; 
            cout<<cstring<<endl;
            
        }
    }
}


int main()
{
    srand(time(0));
    singleStrandMatrix();
    return 0;
}