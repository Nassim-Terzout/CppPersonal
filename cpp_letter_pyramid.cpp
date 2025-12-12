#include <iostream>
#include <string>

using namespace std;
int main() {
    cout<<"input a string no spaces:"<<endl;
    cin>>input;
    for (size_t i = 0;i<input.size();i++){
        int blanksize = input.size()-i-1;
        cout << string(blanksize, ' ');
        cout<<input.substr(0,i+1);
        for(int j = i-1;j>=0;j--){
            cout<<input[j];
        }
        cout<<endl;
    }
    return 0;
}