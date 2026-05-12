// #include<stdio.h>
// void england(){
//     printf("you are in england \n");
//     return;
// }
// void australia(){
//     printf("you are in australia \n");
//     england();
//     return;
// }
// void india(){
//     printf("you are in india \n");
//     australia();
//     return;
// }
// int main(){
//     india();
//     return 0;
// }
// void means null nothing so we write return;


// #include<stdio.h>
// int add(int a, int b){
    
//     return a+b;
// }
// int main(){
//     int a;
//     printf("enter 1st number :");
//     scanf("%d",&a);
//     int b;
//     printf("enter 2nd number :");
//     scanf("%d",&b);
//     int sum = add(a,b);
//     printf("%d",sum);
//     return 0;
// }


// // library functions (in built functions)
// // printf("hello");
// // scanf("%d",&x);
// // sqrt(49);(will return square root of 49 that is 7)
// //pow(2,5); (2 ki power 5 nikal kar de dega)
// #include<stdio.h> // how to use it
// #include<math.h>
// int main(){
//     int a;
//     printf("enter a number :");
//     scanf("%d",&a);

//     int root = sqrt(a);
//     printf("the square root is : %d",root);
//     return 0;
// }



// #include<stdio.h>
// #include<math.h>
// int main(){
//     int q = pow(2,6);
//     printf("the power is : %d",q);
//     return 0;
// }


// // function prototype - (useless)
// // agar humne main or void function ko upar niche rakh kar 
// // program chalane ki koshisk ki to error aa jayega so 
// #include<stdio.h>
// int main(){
//     void fun(); // this is used
//     fun();  // ye bhi sath me likhna hai
//     return 0;
// }
// void fun(){
//     printf("hello!");
//     return;
// }


// #include <stdio.h>

// int main() {
//     int n, r;

//     // Input n
//     printf("Enter n: ");
//     scanf("%d", &n);

//     // Input r
//     printf("Enter r: ");
//     scanf("%d", &r);

//     int i;
//     int nfact = 1, rfact = 1, nrfact = 1;

//     // n! (factorial of n)
//     for(i = 1; i <= n; i++) {
//         nfact = nfact * i;
//     }

//     // r! (factorial of r)
//     for(i = 1; i <= r; i++) {
//         rfact = rfact * i;
//     }

//     // (n-r)! factorial
//     for(i = 1; i <= (n - r); i++) {
//         nrfact = nrfact * i;
//     }

//     // nCr formula
//     int ncr = nfact / (rfact * nrfact);

//     printf("nCr = %d", ncr);

//     return 0;
// }


// // solved it by using functions
// #include <stdio.h>

// // Function to calculate factorial
// int factorial(int num) {
//     int i, fact = 1;
//     for(i = 1; i <= num; i++) {
//         fact = fact * i;
//     }
//     return fact;
// }

// // Function to calculate nCr
// int nCr(int n, int r) {
//     int nfact = factorial(n);
//     int rfact = factorial(r);
//     int nrfact = factorial(n - r);

//     return nfact / (rfact * nrfact);
// }

// int main() {
//     int n, r;

//     printf("Enter n: ");
//     scanf("%d", &n);

//     printf("Enter r: ");
//     scanf("%d", &r);

//     int result = nCr(n, r);

//     printf("nCr = %d", result);

//     return 0;
// }



// pascals triangle // first watch pattern printing 
//         1
//        1 1
//       1 2 1
//      1 3 3 1
//     1 4 6 4 1
//    1 5 10 10 5 1
//   1 6 15 20 15 6 1
// 


// // ques: swap 2 numbers  
// #include<stdio.h>
// int main(){
//     int a;
//     printf("enter a:");
//     scanf("%d",&a);
//     int b;
//     printf("enter b:");
//     scanf("%d",&b);
//     int temp;
//     temp = a;
//     a = b;
//     b = temp;
//     printf("the value of a is %d \n",a);
//     printf("the value of b is %d",b);

//     return 0;
// }


// // ques: swap 2 numbers without using third variable
// // a = a + b
// // b = a - b
// // a = a - b these three lines swap  a & b
// #include<stdio.h>
// int main(){
//     int a;
//     printf("enter a:");
//     scanf("%d",&a);
//     int b;
//     printf("enter b:");
//     scanf("%d",&b);
//     a = a + b;
//     b = a - b;
//     a = a - b;
//     printf("the value of a is %d \n",a);
//     printf("the value of b is %d",b);

//     return 0;
// }



// // swap by using functions 
// // ye galat answer show karege becos 
// // void and main mai a and b jo declare ho rahe hai wo alag alag hai so iss problem ko pass by value kehte hai
// #include<stdio.h>
// void swap(int a, int b){
//     int temp = a;
//     a = b;
//     b = temp;
//     return;
// }
// int main(){
//     int a;
//     printf("enter a:");
//     scanf("%d",&a);
//     int b;
//     printf("enter b:");
//     scanf("%d",&b);
//     swap(a,b);
//     printf("the value of a is %d \n",a);
//     printf("the value of b is %d",b);


//     return 0;
// }


// // 🔹 1. Pass by Value (Default in C)

// // 👉 In C, all function arguments are passed by value by default

// // 💡 Meaning:
// // A copy of the variable is sent to the function
// // Changes inside the function DO NOT affect original value
// // ✅ Example: Pass by Value
// #include <stdio.h>

// void change(int x) {
//     x = x + 10;
//     printf("Inside function: %d\n", x);
// }

// int main() {
//     int a = 5;
//     change(a);
//     printf("Outside function: %d\n", a);
//     return 0;
// }
// // // 🔍 Output:
// // // Inside function: 15
// // // Outside function: 5
// // 🧠 Explanation:
// // a = 5
// // Function gets copy of a → x = 5
// // x becomes 15
// Original a is still 5

// // 👉 So, no change in original variable

// // 🔹 2. Pass by Reference (Using Pointers)

// // 👉 In C, we simulate pass by reference using pointers

// // 💡 Meaning:
// // We send address of variable
// // Function can directly change original value
// // ✅ Example: Pass by Reference
// #include <stdio.h>

// void change(int *x) {
//     *x = *x + 10;
//     printf("Inside function: %d\n", *x);
// }

// int main() {
//     int a = 5;
//     change(&a);
//     printf("Outside function: %d\n", a);
//     return 0;
// }
// 🔍 Output:
// // Inside function: 15
// // Outside function: 15
// // 🧠 Explanation
// // Step-by-step:
// // a = 5
// // &a → address of a is passed
// // x stores address
// // *x → value at that address

// // 👉 So when we do:

// // *x = *x + 10;

// // We are directly modifying original variable

// // 🔥 Key Difference (Easy Table)
// // Feature	Pass by Value	Pass by Reference
// // What is passed?	Copy of value	Address of variable
// // Changes affect original?	❌ No	✅ Yes
// // Uses pointers?	❌ No	✅ Yes
// // Safe?	✅ More safe	⚠️ Risky if misused
// // 💡 Real-Life Analogy
// // Pass by Value 👉 Giving a photocopy of your notes
// // Pass by Reference 👉 Giving your original notebook
// // ⚠️ Important for Exams

// // 👉 C does NOT have true pass by reference like C++
// // 👉 It uses pointers to simulate it

// // 🚀 Bonus Example (Swap Function)
// // ❌ Pass by Value (Fails)
// void swap(int a, int b) {
//     int temp = a;
//     a = b;
//     b = temp;
// }

// // 👉 Values won’t swap

// // ✅ Pass by Reference (Works)
// void swap(int *a, int *b) {
//     int temp = *a;
//     *a = *b;
//     *b = temp;
// }

// // Call:

// // swap(&x, &y);


// //🔹 Formal Parameter vs Actual Parameter (in C)
// // 🔹 1. Actual Parameters (Arguments)

// // 👉 These are the values/variables you pass while calling a function

// // Example:
// // sum(5, 3);

// // 👉 Here:

// // 5 and 3 are Actual Parameters
// // 🔹 2. Formal Parameters

// // 👉 These are the variables defined in the function definition to receive values

// // Example:
// // void sum(int a, int b) {
// //     printf("%d", a + b);
// // }

// // 👉 Here:

// // a and b are Formal Parameters
// // 🔥 Full Example
// // #include <stdio.h>

// // // Function definition
// // void sum(int x, int y) {   // x, y → Formal Parameters
// //     int result = x + y;
// //     printf("Sum = %d\n", result);
// // }

// // int main() {
// //     int a = 10, b = 20;

// //     sum(a, b);   // a, b → Actual Parameters

// //     return 0;
// // }
// // 🧠 Step-by-Step Understanding
// // 🔹 Step 1: Call Function
// // sum(a, b);

// // 👉 a = 10, b = 20
// // 👉 These are Actual Parameters

// // 🔹 Step 2: Receive in Function
// // void sum(int x, int y)

// // 👉 x gets value of a
// // 👉 y gets value of b

// // 👉 These are Formal Parameters

// // 🔹 Step 3: Execution
// // x + y → 10 + 20 = 30
// // 🔥 Key Differences
// // Feature	Actual Parameter	Formal Parameter
// // Where used	Function call	Function definition
// // Purpose	Send values	Receive values
// // Memory	Already exists	Created when function is called
// // 💡 Simple Trick to Remember
// // Actual → “Action” (calling time)
// // Formal → “Function” (definition side)
// // ⚠️ Important Point

// // 👉 In C:

// // Actual values are copied to formal parameters
// // So changes don’t affect original (unless pointers are used)
// // 🚀 Quick Pointer Example (Linking Both Concepts)
// // void change(int *x) {  // formal parameter
// //     *x = 100;
// // }

// // int main() {
// //     int a = 10;
// //     change(&a);  // actual parameter (address)
// // }



//// pointers

// #include<stdio.h>
// int main(){
//     int a = 5 ;
//     printf("%p",&a); // %p se address print hota hai
//     return 0;
// }


// #include<stdio.h>
// int main(){
//     int a = 5 ;
//     int* x = &a;
//     printf("%p\n",x); 
//     printf("%p\n",&x);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int a = 25 ;
//     int* x = &a;
//     printf("%d\n",*x); 
   
//     return 0;
// }

// // printf("%p",x) => 5x204
// // printf("%p",&x)=> 6y5z2
// // printf("%d",*x) => 5

// #include<stdio.h>
// int main(){
//     int a = 25 ;
//     int* x = &a;
//     *x = 7; // a is changed.
//     printf("%d\n",a); 
   
//     return 0;
// }

// #include<stdio.h>
// void swap(int* x, int* y){
//     int temp;
//     temp = *x; // temp = 2
//     *x = *y; // a = 9
//     *y = temp; // *y = 2 -> b = 2;
//     return;
// }
// int main(){
//     int a = 2;
//     int b = 9;
//     swap(&a,&b);
//     printf("the value of a is %d\n",a);
//     printf("the value of b is %d\n",b);
//     return 0;
// }


// // hcf
// #include <stdio.h>

// // Function to find HCF
// int findHCF(int a, int b) {
//     if (b == 0)
//         return a;
//     else
//         return findHCF(b, a % b);
// }

// int main() {
//     int num1, num2, hcf;

//     printf("Enter two numbers: ");
//     scanf("%d %d", &num1, &num2);

//     hcf = findHCF(num1, num2);

//     printf("HCF = %d", hcf);

//     return 0;
// }



// // typedef pointer => it store float to diff name(eg)
// // old name => new name 
// #include<stdio.h>
// typedef float realNumber;

// int main(){

//     int x;
//     realNumber y = 3.1415;
//     printf("%f",y);

//     return 0 ;
// }
