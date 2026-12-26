#include <stdio.h> 
#include <math.h> 
#define MAX 20 
struct stack 
{ 
 int top; 
 float str[MAX]; 
}s; //stack 
char postfix[MAX];//postfix 
void push(float); 
float pop(); 
int isoperand(char); 
float operate(float,float,char); 
int main() 
{ 
 int i=0; 
 s.top=-1; 
 printf("Enter Expression:"); 
 scanf("%s",postfix); 
 float ans,op1,op2; 
 while(postfix[i]!='\0') 
 { 
 if(isoperand(postfix[i])) 
 push(postfix[i]-48); 
 else 
 {
 op1=pop(); 
 op2=pop(); 
 ans=operate(op1,op2,postfix[i]); 
 push(ans); 
 printf("%f %c %f = %f\n",op2,postfix[i],op1,ans);  } 
 i++; 
 } 
 printf("%f",s.str[s.top]); 
} 
int isoperand(char x) 
{ 
 if(x>='0' && x<='9') 
 return 1; 
 else return 0; 
} 
void push(float x) 
{ 
 if(s.top==MAX-1) 
 printf("Stack is full\nStack overflow\n");  else 
 { 
 s.top++; 
 s.str[s.top]=x; 
 } 
} 
float pop() 
{ 
 if(s.top==-1) 
 { 
 printf("Stack is emplty\nSTACK UNDERFLOW\n");   
 } 
 else 
 { 
 s.top--; 
 return s.str[s.top+1]; 
 } 
} 
float operate(float op1,float op2,char a) 
{ 
 switch(a)
 { 
 case '+' : return op2+op1; 
 case '-' : return op2-op1; 
 case '*' : return op2*op1; 
 case '/' : return op2/op1; 
 case '^' : return pow(op2,op1); 
 } 
} 
//c. Solving Tower of Hanoi problem with n disks 
#include <stdio.h> 
void tower(int n, int source, int temp,int destination) { 
 if(n == 0) 
 return; 
 tower(n-1, source, destination, temp); 
 printf("\nMove disc %d from %c to %c", n, source, destination);  tower(n-1, temp, source, destination); 
} 
void main() 
{ 
 int n; 
 printf("\nEnter the number of discs: \n"); 
 scanf("%d", &n); 
 tower(n, 'A', 'B', 'C'); 
 printf("\n\nTotal Number of moves are: %d", (int)pow(2,n)-1); }
