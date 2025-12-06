#include "car.h"

int main(){
    Car Toyota("Toyota", "AA5412AE", 2016);
    Toyota.PrintInfo();

    Car Porshe("Porshe", "BC4920CB", 2023);
    Porshe.PrintInfo();

    return 0;
}