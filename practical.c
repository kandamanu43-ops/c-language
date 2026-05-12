// #include <stdio.h>

// int main() {
//     printf("Hello, World!");
//     return 0;
// }

// #include <stdio.h>

// int main() {
//    int a;
//    printf("Enter a number: ");
//    scanf("%d", &a);
//    printf("You entered: %d", a);
//    return 0;
// }
 
// #include <stdio.h>

// int main() {
//    int a, b, sum;
//    printf("Enter two numbers: ");
//    scanf("%d %d", &a, &b);
//    sum = a + b;
//    printf("Sum = %d", sum);
//    return 0;
// }


// #include <stdio.h>
// #define PI 3.14

// int main() {
//    float r, area, circum;
//    printf("Enter radius: ");
//    scanf("%f", &r);
//    area = PI * r * r;
//    circum = 2 * PI * r;
//    printf("Area = %.2f\n", area);
//    printf("Circumference = %.2f", circum);
//    return 0;
// }


// #include <stdio.h>

// int main() {
//    float a, b;
//    printf("Enter two numbers: ");
//    scanf("%f %f", &a, &b);

//    printf("Addition = %.2f\n", a+b);
//    printf("Subtraction = %.2f\n", a-b);
//    printf("Multiplication = %.2f\n", a*b);
//    printf("Division = %.2f\n", a/b);

//    return 0;
// }


// #include <stdio.h>
// #include <math.h>

// int main() {
//    float u,a,t,b,c,p;
//    printf("Enter u,a,t,b,c,p: ");
//    scanf("%f%f%f%f%f%f",&u,&a,&t,&b,&c,&p);

//    printf("V = %.2f\n", u + a*t);
//    printf("S = %.2f\n", u*t + 0.5*a*t*t);
//    printf("T = %.2f\n", 2*a + sqrt(b) + 9*c);
//    printf("H = %.2f\n", sqrt(b*b + p*p));

//    return 0;
// }


// #include <stdio.h>

// int main() {
//    int a,b,temp;
//    printf("Enter two numbers: ");
//    scanf("%d%d",&a,&b);

//    temp=a;
//    a=b;
//    b=temp;

//    printf("After swap: %d %d",a,b);
//    return 0;
// }


// #include <stdio.h>

// int main() {
//    int a,b,c;
//    scanf("%d%d%d",&a,&b,&c);

//    if(a>b && a>c)
//        printf("Greatest = %d",a);
//    else if(b>a && b>c)
//        printf("Greatest = %d",b);
//    else
//        printf("Greatest = %d",c);

//    return 0;
// }

// #include <stdio.h>

// int main() {
//    char ch;
//    int num;

//    printf("Enter alphabet: ");
//    scanf(" %c",&ch);

//    switch(ch){
//        case 'a': case 'e': case 'i': case 'o': case 'u':
//            printf("Vowel");
//            break;
//        default:
//            printf("Consonant");
//    }

//    printf("\nEnter number: ");
//    scanf("%d",&num);

//    switch(num>0){
//        case 1: printf("Positive"); break;
//        case 0:
//            if(num==0)
//                printf("Zero");
//            else
//                printf("Negative");
//    }

//    return 0;
// }


// #include <stdio.h>

// int main() {
//    int n,i=1,sum=0;
//    scanf("%d",&n);

//    while(i<=n){
//        sum+=i;
//        i++;
//    }

//    printf("Sum = %d",sum);
//    return 0;
// }


// #include <stdio.h>
// #include <math.h>

// int main() {
//    int num,rem,sum=0,temp;
//    scanf("%d",&num);
//    temp=num;

//    while(temp>0){
//        rem=temp%10;
//        sum+=rem*rem*rem;
//        temp/=10;
//    }

//    if(sum==num)
//        printf("Armstrong");
//    else
//        printf("Not Armstrong");

//    return 0;
// }


// #include <stdio.h>

// int main() {
//    int num,count=0,rev=0,rem;
//    scanf("%d",&num);
//    while(num>0){
//        rem=num%10;
//        rev=rev*10+rem;
//        num/=10;
//        count++;
//    }
//    printf("Digits=%d\nReverse=%d",count,rev);
//    return 0;
// }

// #include <stdio.h>

// int main() {
//     int n, a = 0, b = 1, c, i;

//     printf("Enter number of terms: ");
//     scanf("%d", &n);

//     for(i = 1; i <= n; i++) {
//         printf("%d ", a);
//         c = a + b;
//         a = b;
//         b = c;
//     }

//     return 0;
// }

// #include <stdio.h>

// int main() {
//    int i,j;

//    for(i=1;i<=6;i++){
//        for(j=1;j<=i;j++){
//            printf("* ");
//        }
//        printf("\n");
//    }

//    return 0;
// }

// #include <stdio.h>

// int main() {
//    int i,j;

//    for(i=1;i<=6;i++){
//        for(j=1;j<=6;j++){
//            printf("%d ", i*j);
//        }
//        printf("\n");
//    }

//    return 0;
// }


// #include <stdio.h>

// int main() {
//    int arr[100],n,i,choice,pos,value;

//    printf("Enter size: ");
//    scanf("%d",&n);

//    printf("Enter elements:\n");
//    for(i=0;i<n;i++)
//        scanf("%d",&arr[i]);

//    printf("1-Display\n");
//    printf("Enter choice: ");
//    scanf("%d",&choice);

//    if(choice==1){
//        for(i=0;i<n;i++)
//            printf("%d ",arr[i]);
//    }

//    return 0;
// }


// #include <stdio.h>

// int sum(int arr[], int n){
//    int i,s=0;
//    for(i=0;i<n;i++)
//        s+=arr[i];
//    return s;
// }

// int main(){
//    int arr[100],n,i;
//    scanf("%d",&n);

//    for(i=0;i<n;i++)
//        scanf("%d",&arr[i]);

//    printf("Sum=%d",sum(arr,n));
//    return 0;
// }


// #include <stdio.h>

// int main(){
//    int a[10][10],b[10][10],c[10][10];
//    int i,j,k,r1,c1,r2,c2;

//    scanf("%d%d",&r1,&c1);
//    scanf("%d%d",&r2,&c2);

//    for(i=0;i<r1;i++)
//        for(j=0;j<c1;j++)
//            scanf("%d",&a[i][j]);

//    for(i=0;i<r2;i++)
//        for(j=0;j<c2;j++)
//            scanf("%d",&b[i][j]);

//    for(i=0;i<r1;i++){
//        for(j=0;j<c2;j++){
//            c[i][j]=0;
//            for(k=0;k<c1;k++)
//                c[i][j]+=a[i][k]*b[k][j];
//            printf("%d ",c[i][j]);
//        }
//        printf("\n");
//    }

//    return 0;
// }


// #include <stdio.h>

// int main(){
//    int a[10][10],t[10][10];
//    int r,c,i,j;

//    scanf("%d%d",&r,&c);

//    for(i=0;i<r;i++)
//        for(j=0;j<c;j++)
//            scanf("%d",&a[i][j]);

//    for(i=0;i<r;i++)
//        for(j=0;j<c;j++)
//            t[j][i]=a[i][j];

//    for(i=0;i<c;i++){
//        for(j=0;j<r;j++)
//            printf("%d ",t[i][j]);
//        printf("\n");
//    }

//    return 0;
// }


// #include <stdio.h>
// #include <string.h>

// int main(){
//    char s1[50],s2[50];

//    printf("Enter string: ");
//    gets(s1);

//    printf("Length=%lu\n",strlen(s1));

//    strcpy(s2,s1);
//    printf("Copied String=%s\n",s2);

//    return 0;
// }


// #include <stdio.h>

// int isPrime(int n){
//    int i;
//    if(n<=1) return 0;
//    for(i=2;i<n;i++)
//        if(n%i==0)
//            return 0;
//    return 1;
// }

// int main(){
//    int num;
//    scanf("%d",&num);

//    if(isPrime(num))
//        printf("Prime");
//    else
//        printf("Not Prime");

//    return 0;
// }


// #include <stdio.h>
// #define PI 3.14

// float area(float r){
//    return PI*r*r;
// }

// float circum(float r){
//    return 2*PI*r;
// }

// int main(){
//    float r;
//    scanf("%f",&r);

//    printf("Area=%.2f\n",area(r));
//    printf("Circumference=%.2f",circum(r));
//    return 0;
// }


// #include <stdio.h>

// void swap(int *a,int *b){
//    int temp=*a;
//    *a=*b;
//    *b=temp;
// }

// int main(){
//    int x,y;
//    scanf("%d%d",&x,&y);

//    swap(&x,&y);
//    printf("After Swap: %d %d",x,y);

//    return 0;
// }


// #include <stdio.h>

// void change(int *p){
//    *p=100;
// }

// int main(){
//    int a=10;
//    change(&a);
//    printf("%d",a);
//    return 0;
// }


// #include <stdio.h>

// int fact(int n){
//    if(n==0)
//        return 1;
//    else
//        return n*fact(n-1);
// }

// int main(){
//    int n;
//    scanf("%d",&n);
//    printf("Factorial=%d",fact(n));
//    return 0;
// }


// #include <stdio.h>
// #include <string.h>

// int main(){
//    char str[100],sub[50];
//    int count=0,i;

//    gets(str);
//    gets(sub);

//    if(strstr(str,sub))
//        printf("Substring Found");

//    return 0;
// }


// #include <stdio.h>

// int sumDigits(int n){
//    if(n==0)
//        return 0;
//    return (n%10)+sumDigits(n/10);
// }

// int main(){
//    int n;
//    scanf("%d",&n);
//    printf("Sum=%d",sumDigits(n));
//    return 0;
// }

// #include <stdio.h>

// int sumDigits(int n){
//    if(n==0)
//        return 0;
//    return (n%10)+sumDigits(n/10);
// }

// int main(){
//    int n;
//    scanf("%d",&n);
//    printf("Sum=%d",sumDigits(n));
//    return 0;
// }


// #include <stdio.h>

// struct complex{
//    int real;
//    int imag;
// };

// int main(){
//    struct complex c1,c2,sum;

//    scanf("%d%d",&c1.real,&c1.imag);
//    scanf("%d%d",&c2.real,&c2.imag);

//    sum.real=c1.real+c2.real;
//    sum.imag=c1.imag+c2.imag;

//    printf("Sum=%d + %di",sum.real,sum.imag);

//    return 0;
// }


// #include <stdio.h>

// struct employee {
//     char name[50];
//     int id;
// };

// int main() {
//     struct employee e[5];
//     int i;

//     for(i = 0; i < 5; i++) {
//         printf("Enter name and id of employee %d: ", i + 1);
//         scanf("%s %d", e[i].name, &e[i].id);
//     }

//     printf("\nEmployee Details:\n");
//     for(i = 0; i < 5; i++) {
//         printf("Name: %s  ID: %d\n", e[i].name, e[i].id);
//     }

//     return 0;
// }

#include <stdio.h>

int main() {
    FILE *fp;
    int ch;

    fp = fopen("file.txt", "r");

    if(fp == NULL) {
        printf("File not found!");
        return 0;
    }

    while((ch = fgetc(fp)) != EOF) {
        printf("%c", ch);
    }

    fclose(fp);

    return 0;
}