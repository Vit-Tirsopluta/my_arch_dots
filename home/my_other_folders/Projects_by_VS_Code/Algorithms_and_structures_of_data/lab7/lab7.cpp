#include <cmath>
#include <iostream>
#include <string>
using namespace std;

void tail_filling_array(float* print_array, float gap, int SIZE, float first_term, int index);
int linear_filling_array(float *print_array, float &gap, int &SIZE, float &first_term, int index);
int sentense_len(string &sentence, int &index, int &length);

int main() {
  bool cont = true;
  while (cont) {
    float first_term;
    int SIZE;
    float gap;
    cout << "\nEnter first term of geometric progression: ";
    cin >> first_term;

    float sum = first_term;
    cout << "\nEnter size of the print_array (10; 100): ";
    cin >> SIZE;

    float print_array[SIZE];
    print_array[0] = first_term;

    if (SIZE < 10 || SIZE > 100) {
      cout << "Sorry, but it looks like you enter invalid size. Try again"
           << endl;
      continue;
    }
    cout << "\nEnter gap: ";
    cin >> gap;
    if (gap == 0) {
      cout << "Gap can't be zero in geometric progression. Try again\n";
      continue;
    }
    int index = 1;

    tail_filling_array(print_array, gap, SIZE, first_term, index);
    cout << endl;

    index = 0;
    linear_filling_array(print_array, gap, SIZE, first_term, index);
    cout << endl;

    string sentence = "The weather is so good today.";

    index = 0;
    int length = 0;

    sentense_len(sentence, index, length);

    char end;
    cout << "Would you like to continue? y/n: ";
    cin >> end;
    if (end == 'n')
      cont = 0;
  }

  return 0;
}

void tail_filling_array(float *print_array, float gap, int SIZE, float first_term, int index) {
    if (index < SIZE) {
        print_array[index] = print_array[index - 1] * gap;
    } else {
        cout << first_term << " ";
        return;
    }

    tail_filling_array(print_array, gap, SIZE, first_term, index + 1);

    if (index < SIZE) { 
        cout << print_array[SIZE-index] << " ";
    }
}

int linear_filling_array(float* print_array, float& gap, int& SIZE, float& first_term, int index){
    if(index >= SIZE) {
        return 0;
    }

    print_array[index] = first_term * pow(gap, index);

    linear_filling_array(print_array, gap, SIZE, first_term, index + 1);

    cout << print_array[SIZE - 1 - index] << " ";

    return 0;
}



int sentense_len(string &sentence, int &index, int &length) {
  if (sentence[index] == '\0') {
    cout << "\nThe length of the current sentence = " << length << endl;
    return 0;
  }

  index++;
  length++;
  return sentense_len(sentence, index, length);
}