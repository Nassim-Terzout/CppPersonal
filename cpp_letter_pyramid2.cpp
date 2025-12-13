#include <iostream>
#include <string>

using namespace std;
//abc -> abcba
int main() {
    string input;
    
    string left;
    string blanks;
    
    cout<<"input with no spaces: "<<endl;
    cin>>input;
    
    for (int i = 0; i < input.size(); i++ ){
        blanks = string(input.size()-i-1,'X');
        left = input.substr(0,i+1);
        string right;
        for (int k = i-1;k>=0;k--){
            
            right += input[k];
        }
        cout<<blanks<<left<<right<<blanks<<endl;
    }
    
    return 0;
}