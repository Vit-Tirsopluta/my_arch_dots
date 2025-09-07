/* for (int gap = size / 2; gap > 0; gap /= 2) {       //* Проходимо по елементах від gap до кінця масиву
    for (int i = gap; i < size; i++) {
        int temp = arr[i];                          //* Зберігаємо значення елемента
        int j = i;
        while (j >= gap && arr[j - gap] < temp) {
            arr[j] = arr[j - gap];                  //* Зсув елемента вправо
            j -= gap;                               //* Переходимо на gap позицій назад
        }
        arr[j] = temp;                              //*Повертаємо temp на його місце
    }
} */