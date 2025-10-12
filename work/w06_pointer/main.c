#include <stdio.h>



int findMin(int array[], int size);
int findMax(int array[], int size);
void bubbleSort(int array[], int size);
void selectSort(int array[], int size);


int main(void){
    // 10个随机数字
   int array[10] = {10, 38, 22, 50, 48, 36, 29, 81, 33, 56};

   int min = findMin(array, sizeof(array)/ sizeof(array[0]));
   int max = findMax(array, sizeof(array)/ sizeof(array[0]));
//    bubbleSort(array, sizeof(array)/ sizeof(array[0]));
   selectSort(array, sizeof(array)/ sizeof(array[0]));
   printf("min: %d, max: %d\n", min, max);
   printf("sorted array: ");
   for(int i = 0; i < sizeof(array)/ sizeof(array[0]); i++){
    printf("%d ", array[i]);
   }
    return 0;
}


void bubbleSort(int array[], int size){
    for(int i = 0; i < size; i ++){
        for(int j = 0; i < size - i - 1; j++){
            if(array[j] > array[j +1]){
                int tmp = array[j];
                array[j] = array[j + 1];
                array[j + 1] = tmp;
            }

        }
    }
}

void selectSort(int array[], int size){
    for(int i = 0; i < size; i++){
        int minIndex = i;
        for(int j = i + 1; j < size; j++){
            if(array[j] < array[minIndex]){
                minIndex = j;
            }
        }
        if(minIndex != i){
            int tmp = array[i];
            array[i] = array[minIndex];
            array[minIndex] = tmp;
        }
    }
}



int findMax(int array[], int size){
    int max = array[0];
    for(int i = 1; i < size; i++){
        if(array[i] > max){
            max = array[i];
        }
    }
    return max;
}

int findMin(int array[], int size){
    int min = array[0];
    for(int i = 1; i < size; i++){
        if(array[i] < min){
            min = array[i];
        }
    }
    return min;
}
