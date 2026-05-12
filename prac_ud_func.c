// #include<stdio.h>
// //function declaration
// int add(int a, int b);
// int main(){
//     int result;
//     result = add(10, 20);  // calling function
//     printf("addition %d \n",result);
//     return 0 ;
// }
// // function defination
// int add(int a ,int b){
//     return a+b ;
   
// }


// #include<stdio.h>
// int even(int n);
// int main(){
//     int n = 7;
//     if (even(n))
//         printf("even no \n");
//     else
//         printf("odd no \n");
//     }
// int even(int n)
// {
//     return n %2==0 ;
// }

// #include<stdio.h>
// int isprime(int n);
// int main(){
//     int n = 11;
//     if (isprime(n))
//         printf("prime\n");
//     else
//         printf("not prime");
// }
// int isprime(int n){
//     if(n<=1)return 0;
//     for (int i=2; i*i<=n; i++)
//         if(n % i==0) return 0;
//     return 1;    
// }


// #include <stdio.h>

// struct Student {
//     char name[20];
//     int marks;
// };

// int main() {
//     struct Student s;

//     printf("Enter name and marks: ");
//     scanf("%s %d", s.name, &s.marks);

//     printf("Name: %s, Marks: %d", s.name, s.marks);
// }

// #include <stdio.h>
// struct Student {
//     int marks;
// };

// int main() {
//     struct Student s = {90};
//     struct Student *ptr = &s;

//     printf("%d", ptr->marks);
// }

// #include <stdio.h>

// int add(int a, int b) {
//     return a + b;
// }

// int main() {
//     int (*fp)(int, int);

//     fp = add;

//     printf("%d", fp(2, 3));
// }


// #include <stdio.h>

// union Data {
//     int i;
//     float f;
// };

// int main() {
//     union Data d;

//     d.i = 10;
//     printf("%d\n", d.i);

//     d.f = 3.14;
//     printf("%f\n", d.f);
// }



// void reverse(int *arr  , int n);
//     int i=0 ,j=n-1;
//     while (i<j){
//         int temp = arr[i];
//         arr[i] = arr[j];
//         arr[j] = temp;
//         i++;j--;
//     }


