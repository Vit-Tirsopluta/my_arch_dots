#include "iostream"
#include "string"
#include <utility>
using namespace std;

int main(){
    string word = "hello";
    string sentence = "hello world!";
    cout << "\n" << word.length() << endl;

    //for (int i = 0; i < sentence.size(); i++){
    //    if(sentence[i] == 'l')
    //    sentence[i] = '*';
    //}
    cout << "Sentence before changes: " << "\n" << sentence << endl;

    bool find_l = false;
    bool find_o = false;
    for (int i = 0; i < sentence.size(); i++){
        char letter_l;
        char letter_o;
        if (sentence[i] == 'l' && !find_l){
            letter_l = sentence[i];
            find_l = true;
        }
        
        if(sentence[i] == 'o' && !find_o){
            letter_o = sentence[i];
            find_o = true;
        }
        if (find_l && find_o){
            swap(letter_l, letter_o);
        }
    }
    cout << "Sentence after changes: " << "\n" << sentence << endl;
    return 0;
}