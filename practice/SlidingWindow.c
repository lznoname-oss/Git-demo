#include <stdio.h>
#include <stdlib.h>
int main()
{
    int n,k;
    scanf("%d %d",&n,&k);
    int *num= (int *)malloc(sizeof(int)*n);
    for(int i=0;i<n;i++){
        scanf("%d",&num[i]);
    }
     int *q = (int *)malloc(n * sizeof(int));//存下标
    int front = 0, rear = 0;
//数组下标入队出队
    for(int i=0; i<n; i++){
        while(front < rear && num[q[rear-1]] <= num[i])//新入队的和即将入队的元素比较，
            rear--;//出队  条件满足就删除上一个i对应的num中的元素，稍后重新在这里放入数字，即不比即将加入的元素大的元素直接跳过
        q[rear++] = i;//入队  当前下标i即下一轮num中的元素互相比较时所用下标
        while(q[front] <= i - k)//队头超出窗口，即下标在下标i的前面，与i的距离超过k个元素，弹出
            front++;
        //窗口形成，即数组中的数有三个即三个以上被检查过？？
        if(i >= k-1){
            printf("%d", num[q[front]]);//队头元素就是最大的
            if(i != n-1) printf(" ");
        }
    }//最大的数一直被放在队首，i不断增大控制窗口前进
    printf("\n");
    free(num);//释放
    free(q);
    return 0;
}
/*
  for循环控制窗口前进
  1.比较，决定之前入队的元素是否有存在的必要
  2.新元素入队（数组下标i）
  3.判断窗口前端
  4.安要求输出  */
