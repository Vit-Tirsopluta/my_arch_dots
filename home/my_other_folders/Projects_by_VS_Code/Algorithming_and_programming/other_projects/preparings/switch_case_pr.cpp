#include <iostream>
#include<cmath>
#include<math.h>
#include<conio.h>
int main(int argc, char* argv[])
{
 using namespace std;
 float radius,a,b,c;
 unsigned int k;
 cout << "Enter a value radius" << endl;
 cin >> radius;
 cout << "Оберіть пункт меню" << endl;
    cout << "1. Діаметр кола" << endl;
    cout << "2. Площа круга" << endl;
    cout << "3. Довжина кола" << endl;
    cout << "Ваш вибір?"<<endl;
 cin>>k;

 switch (k) {
 case 1:
  a = radius * 2;//діаметр
  cout << "diametr=" << a << endl;
  break;
 case 2:
  b = 3.14159 * pow(radius, 2);//площу
  cout << "plosha=" << b << endl;
  break;
 case 3:
  c = radius * 2 * 3.14159;//довжину
  cout << "length=" << c << endl;
  break;
  default: "Помилка при виборі пункту меню";
 }

  while(!_kbhit());
  return 0;
  
 
}