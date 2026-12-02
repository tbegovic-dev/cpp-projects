#include <iostream>
using namespace std;

bool passwordValidation(string name){
    bool all = false;
    bool uCaseChar1 = false;
    bool lCaseChar1 = false;
    bool digitChar1 = false;
    bool spaceChar1 = true;
    bool totalChar8 = false;
    bool specialChar1 = false;
    
    
    if (name.size() >= 8){
    	totalChar8 = true;
    }
    
    for(int x=0;x<name.size();x++){
        if (name[x] >='a' && name[x] <= 'z'){
            lCaseChar1 = true;
        }
        else if (name[x] >='A' && name[x] <= 'Z'){
            uCaseChar1 = true;
        }
        else if (name[x] >= '0' && name[x] <= '9'){
        	digitChar1 = true;
        }
        else if (name[x] == ' '){
        	spaceChar1 = false;
    	}
        else if (name[x] == '!' || name[x] == '$' || name[x] == '\xc2' || name[x] == '%' || name[x] == '_'){
        	specialChar1 = true;
        }
    }
    if (lCaseChar1 == true && uCaseChar1 == true && digitChar1 == true && spaceChar1 == true && specialChar1 == true){
    	all = true;
    }
    return all;
}

int main(){
    string name;
    cout<<"name :: ";
    cin>>name;
    bool all = passwordValidation(name);
    if (all == true){
    	cout<<"bool-OUT: "<<all<<" (true);"<<endl;
    	cout<<" >> Password validation: PASS"<<endl;
    }
    if (all == false){
    	cout<<"bool-OUT: "<<all<<" (false);"<<endl;
    	cout<<" >> Password validation: FAIL"<<endl;
    }
    return 0;
}