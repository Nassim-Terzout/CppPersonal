#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    // substitution cipher
    string alphabet {"abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ"};
    string key{""};
    srand(time(0)); 
    for (int i{0}; i<alphabet.length();i++){
        int r = rand() % alphabet.length();
        key.push_back(alphabet[r]);
    }
    cout<<"key is: "<<key<<endl;
    string input;
    string cipher;
    cout<<"enter some text please: "<<endl;
    getline(cin, input);
   for (char c : input) {
        
        size_t pos = alphabet.find(c);

        if (pos != string::npos) {
            
            cipher.push_back(key[pos]);
        } else {
            
            cipher.push_back(c);
        }
    }

    cout<<"the cipher is: "<< cipher<<endl;
    cout<<"original message is: "<<input;
    
    return 0;
}