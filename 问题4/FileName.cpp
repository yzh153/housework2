//4. 以题3的整形排序为基础实现结构体的排序，结构体内容为：
//typedef struct
//{
//	int id;
//	char name[10];
//	int age;
//}man;
//给定十个man的数据，将其按年龄排序（建议使用结构体指针）

#include <stdio.h>


typedef struct
{
    int id;
    char name[10];
    int age;
}man;



void swap(man* x, man* y) {
    man temp;
    temp = *x;
    *x = *y;
    *y = temp;
}


void SortAge(man arr[],int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if ( arr[j].age > arr[j + 1].age)
                swap(&arr[j] ,&arr[j + 1]);
        }
    }

}


int main() {
    man person[10]{
        {1,"A",25},
        { 2,"B",18},
        {3,"C",65},
        {4,"D",35},
        {5,"E",28},
        {6,"F",40},
        {7,"G",26},
        {8,"H",33},
        {9,"I",29},
        {10,"J",31}
    };

    int length = sizeof(person) / sizeof(person)[0];
    SortAge(person, length);

    for (int i = 0; i < length; i++) {
        printf("id = %d ,name = %s ,age = %d\n", person[i].id, person[i].name, person[i].age);
    }
    return 0;
}

