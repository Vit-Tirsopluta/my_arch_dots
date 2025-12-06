#include "Manager.h"
#include "Worker.h"
using namespace std;

int main(){
    Employee* staff[2];
    staff[0] = new Manager("Ivan", 35000);
    staff[1] = new Worker("Tanya", 300, 160);

    staff[0]->showInfo();
    staff[1]->showInfo();

    delete staff[0];
    delete staff[1];
    return 0;
}