// // recursion means function calling itself


// #include <stdio.h>

// // Recursive function to find factorial
// int factorial(int n) {
//     if (n == 0 || n == 1)
//         return 1;   // base case
//     else
//         return n * factorial(n - 1);  // recursive call
// }

// int main() {
//     int n;

//     printf("Enter a number: ");
//     scanf("%d", &n);
//     int fact = factorial(4);
//     printf("Factorial = %d", fact);

//     return 0;
// }


// // print n to 1
// #include <stdio.h>

// // Recursive function
// void printNto1(int n) {
//     if (n == 0)
//         return;   // base case (stop)

//     printf("%d ", n);   // print current number
//     printNto1(n - 1);   // recursive call
//     return;
// }

// int main() {
//     int n;

//     printf("Enter a number: ");
//     scanf("%d", &n);

//     printNto1(n);

//     return 0;
// }


// #include <stdio.h>

// // Recursive function
// void print1toN(int n) {
//     if (n == 0)
//         return;   // base case

//     print1toN(n - 1);   // recursive call first
//     printf("%d ", n);   // print after call
// }

// int main() {
//     int n;

//     printf("Enter a number: ");
//     scanf("%d", &n);

//     print1toN(n);

//     return 0;
// }


// #include <stdio.h>
// // print decreasing-increasing n =4 ->43211234
// // hint call se pehle , call ke baad code likho
// // Recursive function
// void printDecInc(int n) {
//     if (n == 0)
//         return;   // base case

//     printf("%d\n", n);      // before call → decreasing
//     printDecInc(n - 1);     // recursive call
//     printf("%d\n", n);      // after call → increasing
// }

// int main() {
//     int n;

//     printf("Enter a number: ");
//     scanf("%d", &n);

//     printDecInc(n);

//     return 0;
// }


// #include <stdio.h>
//  // print n to 1 (after recursive call )
// // Recursive function
// void printNto1(int n) {
//     if (n == 0)
//         return;   // base case

//     printNto1(n - 1);   // recursive call first
//     printf("%d ", n);   // print after call
// }

// int main() {
//     int n;

//     printf("Enter a number: ");
//     scanf("%d", &n);

//     printNto1(n);

//     return 0;
// }


// #include <stdio.h>
// // print sum from 1 to n by recursion
// // Recursive function to find sum
// int sumN(int n) {
//     if (n == 0)
//         return 0;   // base case

//     return n + sumN(n - 1);   // recursive case
// }

// int main() {
//     int n;

//     printf("Enter a number: ");
//     scanf("%d", &n);

//     printf("Sum = %d", sumN(n));

//     return 0;
// }


// #include <stdio.h>
// // Write a C program to create a function that calculates a
// //  power b
// // (a raised to the power b) using recursion.
// // Recursive function to calculate a^b
// int power(int a, int b) {
//     if (b == 0)
//         return 1;   // base case

//     return a * power(a, b - 1);   // recursive case
// }

// int main() {
//     int a, b;

//     printf("Enter base (a) and power (b): ");
//     scanf("%d %d", &a, &b);

//     printf("Result = %d", power(a, b));

//     return 0;
// }



// #include <stdio.h>

// // Recursive function (multiple calls)
// int fibonacci(int n) {
//     if (n == 0)
//         return 0;   // base case
//     if (n == 1)
//         return 1;   // base case

//     // multiple recursive calls
//     return fibonacci(n - 1) + fibonacci(n - 2);
// }

// int main() {
//     int n;

//     printf("Enter n: ");
//     scanf("%d", &n);

//     printf("Fibonacci number = %d", fibonacci(n));

//     return 0;
// }


// #include <stdio.h>

// // Recursive function to return Fibonacci at index n
// int fibonacci(int n) {
//     if (n == 0)
//         return 0;   // base case
//     if (n == 1)
//         return 1;   // base case

//     return fibonacci(n - 1) + fibonacci(n - 2);
// }

// int main() {
//     int index;

//     printf("Enter index: ");
//     scanf("%d", &index);

//     printf("Fibonacci element at index %d = %d", index, fibonacci(index));

//     return 0;
// }


// #include <stdio.h>
// // The Problem: Staircase PathThe problem asks 
// //to find the total number of distinct ways a person can
// // reach the $n^{th}$ stair if they are allowed to take 
// //either a single step or a double step at any given time.

// // Recursive function to calculate the number of ways
// int countWays(int n) {
//     // Base cases
//     if (n < 0) return 0;
//     if (n == 0) return 1;
    
//     // Recursive step
//     return countWays(n - 1) + countWays(n - 2);
// }

// int main() {
//     int n;
//     printf("Enter the number of stairs: ");
//     scanf("%d", &n);
    
//     printf("Number of ways to reach stair %d is: %d\n", n, countWays(n));
    
//     return 0;
// }



// // CALL STACK PROBLEM

// // 🔹 What is the Call Stack?

// // It stores information about active function calls, such as:

// // Function parameters (arguments)
// // Local variables
// // Return address (where to go back after function finishes)
// // 🔹 How it works (Step-by-step)

// // When a function is called:

// // A new stack frame (activation record) is created
// // It is pushed onto the stack
// // Function executes
// // When it finishes, its frame is popped
// // Control returns to the previous function

// #include <stdio.h>

// void fun3() {
//     printf("Inside fun3\n");
// }

// void fun2() {
//     fun3();
//     printf("Inside fun2\n");
// }

// void fun1() {
//     fun2();
//     printf("Inside fun1\n");
// }

// int main() {
//     fun1();
//     printf("Inside main\n");
//     return 0;
// }
// MEANS IT IS LIKE A CD RACK IF U RANT TO PICK LAST CD AT BOTTOM PICK THE FIRST CD AT THE TOPTHEN SECOND AND SO ON  IS CALLED CALL STACK




// // PRE IN POST =>Code that runs before the first recursive call.
// #include <stdio.h>

// void preInPost(int n){
//     if(n == 0) return;

//     printf("Pre %d\n", n);
//     preInPost(n - 1);

//     printf("In %d\n", n);
//     preInPost(n - 1);

//     printf("Post %d\n", n);
// }

// int main(){
//     int n;
//     printf("Enter a number: ");
//     scanf("%d", &n);

//     preInPost(n);

//     return 0;
// }