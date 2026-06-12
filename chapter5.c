#include <stdio.h>
//Functiond prototype
int sum(int,int);
//Function definition
int sum(int x,int y) {
    return x+y;
}

int main() {
    int a = 1;
    int b = 3;
    int c = sum(a,b); //funciton call
    printf("The sum is %d\n",c);
  
    int a1 = 2;
    int b1 = 27;
    int c1 = sum(a1,b1);// function call 
    printf("The sum is %d\n",c1);

    int a2 = 2;
    int b2 = 30;
    int c2 = sum(a2,b2);//function call
    printf("The sum is %d\n",c2);
    //int c2 = a2 + b2;
    //printf("The sum is %d\n",c);
    //function call sum(a2,b2) is better than a2 + b2 because it allows us to reuse the code and makes it easier to maintain. If we need to change the way we calculate the sum, we only need to change it in one place (the function definition) instead of changing it in multiple places (everywhere we calculate the sum). Additionally, using functions can make our code more organized and easier to read.

    
    return 0;
}
//better version of the above code

// #include <stdio.h>

// int sum(int a, int b) {
//     return a + b;
// }

// int main() {
//     int result;

//     result = sum(900, 20);

//     printf("Sum = %d", result);

//     return 0;
// }
    
//Quick Quiz1
#include <stdio.h>
void good_morning();
void good_afternoon();
void good_evening();

void good_morning() {
    printf("good Morning!\n");
}
void good_afternoon() {
    printf("good Afternoon!\n");
}
void good_evening() {
    printf("good Evening!\n");
}
int main() {
    good_morning();
    good_afternoon();
    good_evening();

    
    return 0;


}

//change in C
#include <stdio.h>
int change(int a);
int change(int a)
{
    a = 77;//Misnomer, it should be change not sum
    return 0;
}
int main()
{
    int b = 22;
    change(b);// The value of b remians 22
    printf("b is %d\n",b);
    return 0;
}

//Quick Quiz2
#include <stdio.h>
#include <math.h>

int main() {
    int a = 5;
    printf("The area of the square is %f\n",pow(a,2));
    
    return 0;
}

//recursive function
#include <stdio.h>

int factorial(int);
//factorial(5) -> 1x2x3x4x5
//factorial(4) -> 1x2x3x4
//factorial(3) -> 1x2x3
//factorial(2) -> 1x2
//factorial(1) -> 1
//factorial(n) -> 1x2x3x...xn
int factorial(int n) {//Base case
    if(n == 1 || n ==0){
        return 1;
    } 
    //factorial n = n * factorial(n-1)
    return factorial(n-1) * n; //Recursive case
}

int main() {
    int a = 6;
    printf("The factorial of %d is %d",a,factorial(a));
    
    return 0;
}
  
//void function

void myName() {
    printf("My name is Anamta\n");
}

int main() {
    myName();
    return 0;
}