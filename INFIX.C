#include<stdio.h>
#include<conio.h>

#define MAX 100
char stack[MAX];
int top = -1;

void push(char ch)
 {
  stack[++top]=ch;
 }
 char pop()
 {
  return stack[top--];
 }
 int presedence(char ch){
 switch (ch){
 case '^':
  return 3;
 case '*':
 case '/':
  return 2;
 case '+':
 case '-':
  return 1;
 default:
  return 0;
 }
}
 int main(){
 char infix[MAX],postfix[MAX];
 int i=0,j=0;

 printf("enter infix expression: ");
 scanf("%s",infix);
 while(infix[i]!='\0'){
  char ch = infix[i];

  if(isalnum(ch)){
   postfix[j++]=ch;
  }
  else if(ch == '('){
  push(ch);
  }
  else if(ch == ')'){
   while(top != -1 && stack[top]!='('){
   postfix[j++]=pop();
  }
   pop();
  }
  else{
   while(top != -1 && presedence(stack[top])>=presedence(ch)){
    postfix[j++]=pop();
   }
   push(ch);
  }
  i++;
 }
  while(top != -1){
   postfix[j++]=pop();
  }
   postfix[j]='\0';
   printf("the postfix expression is:%s ",postfix);
   return 0;
  }
