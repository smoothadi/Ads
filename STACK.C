#include<stdio.h>
#include<conio.h>
#define SIZE 4
int stack[SIZE];
int top=-1;
int i;

void push(int value){
if(top==SIZE-1)
printf("Stack overflow\n");
else{
top++;
stack[top]=value;
printf("%d pushed to stack\n",value);
}
}
void pop(){
if(top==-1)
printf("Stack underflow\n");
else{
printf("Popped element:%d\n",stack[top]);
top--;
}
}
void peek(){
if(top==-1){
printf("Stack is empty!\n");
}else{
printf("Top element:%d\n",stack[top]);
}
}
void display(){
 if(top==-1)
  printf("Stack is empty\n");
 else{
  printf("Stack elements:");
  printf("\n");
   for(i=top;i>=0;i--)
     printf("%d\n",stack[i]);
}
}
int main(){
int choice,value;
clrscr();
printf("\n Implementation of stack using array\n");
while(1){
printf("\n1. Push\n2. Pop\n3. Peek\n4. Display\n5. Exit\n");
printf("\n Enter choice : ");
scanf("%d",&choice);
switch(choice){
case 1:
printf("Enter value to push : ");
scanf("%d",&value);
push(value);
break;
case 2:
pop();
break;
case 3:
peek();
break;
case 4:
display();
break;
case 5:
exit(0);
default:
printf("Invalid choice\n");
}
}
return 0;
}