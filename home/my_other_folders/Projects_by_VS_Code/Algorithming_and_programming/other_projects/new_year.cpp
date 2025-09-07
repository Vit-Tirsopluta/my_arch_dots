#include <iostream>
using namespace std;

void printHappy() {
    cout << "##   ##       ##       ######  ######  ##   ##   " << endl;
    cout << "##   ##      ####      ##   ## ##   ## ##   ##   " << endl;
    cout << "##   ##     ##  ##     ##   ## ##   ## ##   ##   " << endl;
    cout << "#######    ########    ######  ######   ######   " << endl;
    cout << "##   ##   ##      ##   ##      ##           ##   " << endl;
    cout << "##   ##  ##        ##  ##      ##       #   ##    " << endl;
    cout << "##   ## ##          ## ##      ##        ####" << endl;
}

void printNew(){
    cout << "##     ## ####### ##      ###      ##   " << endl;
    cout << "###    ## ##      ##     ## ##     ##   " << endl;
    cout << "####   ## ##       ##   ##   ##   ##    " << endl;
    cout << "## ##  ## #######  ##   ##   ##   ##    " << endl;
    cout << "##   #### ##        ## ##     ## ##     " << endl;
    cout << "##    ### ##        ## ##     ## ##     " << endl;
    cout << "##     ## #######    ###       ###      " << endl;
}

void print2025(){
    cout << " #####      ######    #####     #######" << endl;
    cout << "###  ##    ##    ##  ###  ##    ##" << endl;
    cout << "     ##    ##    ##       ##    ##" << endl;
    cout << "    ##     ##    ##      ##     ######" << endl;
    cout << "   ##      ##    ##     ##           ##" << endl;
    cout << "#####  ##  ##    ##  #####  ##      ###" << endl;
    cout << "##  ###     ######   ##  ###    #####" << endl;
}

void printYear(){
    cout << "##   ## #######       ##       ##  #####     ##  ##  ##" << endl;
    cout << "##   ## ##           ####      #####   ###   ##  ##  ##" << endl;
    cout << "##   ## ##          ##  ##     ##            ##  ##  ##" << endl;
    cout << " ###### #######    ########    ##            ##  ##  ##" << endl;
    cout << "     ## ##        ##      ##   ##                      " << endl;
    cout << "#    ## ##       ##        ##  ##            ##  ##  ##" << endl;
    cout << " #####  ####### ##          ## ##            ##  ##  ##" << endl;
}

void printChristmasTree(int height) {
    for (int i = 1; i <= height; ++i) {
        for (int j = i; j < height; ++j) {
            cout << " ";
        }
        for (int j = 1; j <= (2 * i - 1); ++j) {
            cout << "#";
        }
        cout << endl;
    }
    for (int i = 1; i < height; ++i) {
        cout << " ";
    }
    cout << "##" << endl;
    cout << "\t      ##" << endl;
}

int main() {
    printHappy();
    cout << "\n";
    printNew();
    cout << "\n";
    print2025();
    cout << "\n";
    printYear();
    cout << "\n";
    printChristmasTree(15);


    return 0;
}