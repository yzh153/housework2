
//3. 以题2的数值交换函数为基础实现对十个整形变量的冒泡排序
#include <stdio.h>

void swap(int* x, int* y) {
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    int arr[] = { 1,3,5,7,9,2,4,6,8,0};
	int length = sizeof(arr) / sizeof(arr[0]);

    for (int i = 0; i < length-1; i++) {
        for (int j = 0; j < length - 1-i; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(&arr[j], &arr[j + 1 ]);
            }
        }
		}
    for (int k = 0; k < length; k++) {
        printf("%d ", arr[k]);
        printf("\n");
        
        
    }return 0;
}
