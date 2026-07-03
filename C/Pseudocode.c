#include<stdio.h>
#define SIZE 5
int queue[SIZE];
int front = -1;
int rear = -1;
void display(){
    int i;
    if(front == -1){
        printf("Queue Empty");
    }
    else
    {printf("Queue elements are:\n");
        i = front;
        while(i != rear){
            printf("%d ", queue[i]);
            i = (i + 1) % SIZE;
        }
        printf("%d", queue[rear]);
    }
}
int main()
{
    front = 0;
    rear = 3;

    queue[0] = 10;
    queue[1] = 20;
    queue[2] = 30;
    queue[3] = 40;

    display();

    return 0;
}