/* #include <iostream>
using namespace std; 

int main(){
    int j=2;
    while (j<10){
        cout<<"Element: "<<"Error"<<endl;
        //j++;
    }
    return 0;
} */
/* #include <iostream>
#include <random>

using namespace std;

int main() {
    random_device rd;  
    mt19937 gen(rd()); 
    uniform_int_distribution<long long> dist(100000000000000, 99999999999); 

    while (true) {
        long long number = dist(gen);
        cout << number << endl;
    }

    return 0;
} */

#include <iostream>
#include <ctime>
using namespace std;

int main(){
    srand (time(NULL));
    long long j=3;
    while(j>1){
        cout<<j << " ";
        j = rand() % 7 + 2;
    }
    return 0;
}


