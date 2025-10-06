//1.修改一处符号使以下代码能够输出a＝15 b＝25：
//#include <stdio.h>
//int main() {
//	int a = 10, b = 20;
//	int* p = &a;
//	*p = 15;
//	p = b;
//	*p = 25;
//	printf("a=%d, b=%d", a, b);
//	return 0;
//}

#include <stdio.h>
int main() {
	int a = 10, b = 20;
	int* p = &a;
	*p = 15;
	p = &b;
	*p = 25;
	printf("a=%d, b=%d", a, b);
	return 0;
}

