#include <cmath>
#include <iomanip>
#include <iostream>


using namespace std;

int main() {
  const int n = 5;
  double a[n], b[n];

  cout << "Синус кута мiж векторами a i b (по 5 координат):\n";
  cout << fixed << setprecision(4);

  for (int i = 1; i <= n; ++i) {
    a[i - 1] = log2(pow(7 * i, 3)) - 4 * pow(i, 2);
    b[i - 1] = pow(i, 2) + sin(i + 2);
    cout << "a[" << i << "] = " << a[i - 1] << "\t b[" << i
         << "] = " << b[i - 1] << endl;
  }

  double lenA = 0, lenB = 0, dotProduct = 0;
  for (int i = 0; i < n; ++i) {
    lenA += a[i] * a[i];
    lenB += b[i] * b[i];
    dotProduct += a[i] * b[i];
  }

  lenA = sqrt(lenA);
  lenB = sqrt(lenB);


  double cosAlpha = dotProduct / (lenA * lenB);
  double sinAlpha = sqrt(1 - cosAlpha * cosAlpha);

  cout << "\nСинус кута мiж векторами: " << sinAlpha << endl;

  return 0;
}
