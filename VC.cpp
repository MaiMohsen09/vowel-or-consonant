#include <iostream>
using namespace std;

    int main(){

    char letter ;
    cout<<"Enter a letter, in order to determine whether it is a  VOWEL or a  CONSONANT"<<endl;
    cin>> letter;
    switch (letter) {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
            cout << "Vowel (حرف علة)";
            break;
        default:
            cout << "Consonant (حرف ساكن)";
    }
    return 0;
    }
