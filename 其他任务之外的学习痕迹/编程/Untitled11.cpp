
#include <stdio.h>

int main() {
    int n;//定义了n，也就是题目里面说的n个整数
    printf("请输入整数的数目：");
    scanf("%d", &n);
    int numbers[n];//定义了这个数组，n个数字
    printf("再输入这n个数字是什么：");
    int i;
    scanf("%d", &numbers[i]);
    int min = numbers[0];//思路是把所有数字和浏览到的最小数字比较，然后如果小，就成为最新的min，输出的就是所有数字里面最小的数字
    for (i = 1; i <= n; i++) {
        if (numbers[i] <= min) {
            min = numbers[i];
        }
    }
    printf("最小的数字就是：%d\n", min);
    return 0;
}

