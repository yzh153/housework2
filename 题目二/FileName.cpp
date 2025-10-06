//2. swap函数用于交换两个变量的值，请修改代码使其能够运行
//#include <stdio.h>
//void swap(int* x, int* y) {
//    int* temp;
//    *temp = *x;
//    *x = *y;
//    *y = *temp;
//}
//int main() {
//    int m = 5, n = 10;
//    swap(&m, &n);
//    printf("m=%d, n=%d", m, n);
//    return 0;
//}
#include <stdio.h>
void swap(int* x, int* y) {
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
}
int main() {
    int m = 5, n = 10;
    swap(&m, &n);
    printf("m=%d, n=%d", m, n);
    return 0;
}


