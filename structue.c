// what are structures
//struct employee{
//  int emp_id;
//  char name;
//  float salary;
//};

// #include <stdio.h>

// int main() {
//     struct pokemon {   // user defined data type
//         int hp;
//         int speed;
//         int attack;
//         char tier; // S,A,B,C,D levels of packemon
//     };

//     struct pokemon pikachu;

//     pikachu.attack = 60;
//     pikachu.hp = 50;
//     pikachu.speed = 100;
//     pikachu.tier = 'A';

//     printf("%d",pikachu.attack);


//     struct pokemon charizard;

//     charizard.attack = 130;
//     charizard.hp = 80;
//     charizard.speed = 80;
//     charizard.tier = 'S';

//     return 0;
// }


// #include <stdio.h>

// int main() {
//     struct pokemon {   // user defined data type
//         int hp;
//         int speed;
//         int attack;
//         char tier; // S,A,B,C,D levels of packemon
//     } pikachu , charizard ;  // now 2 characters  are declared in one line



//     pikachu.attack = 60;
//     pikachu.hp = 50;
//     pikachu.speed = 100;
//     pikachu.tier = 'A';

//     printf("%d",pikachu.attack);


//     charizard.attack = 130;
//     charizard.hp = 80;
//     charizard.speed = 80;
//     charizard.tier = 'S';
    
//     return 0;
// }



// #include <stdio.h>
// #include <string.h>

// int main() {
//     struct book {
//         char name[50];
//         int noOfPages;
//         float price;
//     } a, b, c;

//     a.noOfPages = 100;
//     a.price = 411.5;
//     strcpy(a.name, "Concepts of Physics");

//     b.noOfPages = 200;
//     b.price = 550.0;
//     strcpy(b.name, "Let Us C");

//     c.noOfPages = 150;
//     c.price = 300.0;
//     strcpy(c.name, "Data Structures");

//     printf("%d\n",a.noOfPages);
//     printf("%f\n",b.price);
//     printf("%s\n",c.name);

//     return 0;
// }


// // pointers problem with structure
// // topic = array of structures
// #include <stdio.h>

// int main() {
//     // Defining the structure
//     typedef struct pokemon {
//         int hp;
//         int speed;
//         int attack;
//         char tier;
//     } pokemon;

//     // Creating an array of 10 pokemon
//     pokemon arr[10];

//     // Initializing the first pokemon (Index 0)
//     arr[0].attack = 50;
//     arr[0].hp = 100;
//     arr[0].speed = 30;
//     arr[0].tier = 'A';

//     // Initializing a second pokemon (Index 1) for demonstration
//     arr[1].attack = 70;
//     arr[1].hp = 80;
//     arr[1].speed = 90;
//     arr[1].tier = 'S';

//     // Printing the data to the console
//     printf("Pokemon List:\n");
//     printf("-------------------------------\n");
    
//     for (int i = 0; i < 2; i++) {
//         printf("Pokemon %d:\n", i + 1);  // no of pokemon mean first index 0+1 = 1 , 1+1 = 2
//         printf("  HP: %d\n", arr[i].hp);
//         printf("  Speed: %d\n", arr[i].speed);
//         printf("  Attack: %d\n", arr[i].attack);
//         printf("  Tier: %c\n", arr[i].tier);
//         printf("-------------------------------\n");
//     }

//     return 0;
// }




// #include <stdio.h>
// #include <string.h>

// int main() {
//     // 1. Define the structure using typedef
//     typedef struct cricketer {
//         char name[50];
//         int age;
//         int testMatches;
//         float averageRuns;
//     } cricketer;

//     // 2. Create an array of structures for 20 cricketers
//     cricketer team[20];
//     int n = 20; // Number of records to read

//     printf("Enter details for %d cricketers:\n", n);

//     // 3. Loop to read records
//     for (int i = 0; i < n; i++) {
//         printf("\n--- Cricketer #%d ---\n", i + 1);
        
//         printf("Name: ");
//         scanf(" %[^\n]s", team[i].name); // Reads string with spaces

//         printf("Age: ");
//         scanf("%d", &team[i].age);

//         printf("Number of Test Matches: ");
//         scanf("%d", &team[i].testMatches);

//         printf("Average Runs: ");
//         scanf("%f", &team[i].averageRuns);
//     }

//     // 4. Loop to display records
//     printf("\n\n================ RECORD LIST ================\n");
//     printf("%-20s | %-5s | %-8s | %-7s\n", "Name", "Age", "Matches", "Average");
//     printf("---------------------------------------------\n");

//     for (int i = 0; i < n; i++) {
//         printf("%-20s | %-5d | %-8d | %-7.2f\n", 
//                team[i].name, 
//                team[i].age, 
//                team[i].testMatches, 
//                team[i].averageRuns);
//     }

//     return 0;
// }


// features of structures
// the first feature is that u can quickly assign a struct class to another one by just writing a=b
// #include <stdio.h>
// #include <string.h>

// int main() {
//     // Define the structure
//     typedef struct pokemon {
//         int hp;
//         int speed;
//         int attack;
//         char tier;
//         char name[20];
//     } pokemon;

//     // Initialize pokemon a
//     pokemon a;
//     a.attack = 100;
//     a.hp = 100;
//     a.speed = 90;
//     a.tier = 'A';
//     strcpy(a.name, "Blastoise");

//     // Declare pokemon b
//     pokemon b;

//     // The assignment operator copies all members from a to b
//     b = a; // deep copy => we can simpally coppy in structures

//     // Verify by printing b.name
//     printf("Pokemon name in b is: %s\n", b.name);

//     return 0;
// }



// // 2nd function of structures
// // nesting of structures

// // // Definition:
// // // Nesting of structures means a structure inside another structure.

// // // 👉 In simple words:
// // // You use one structure as a member of another structure.

// // // 🔹 Example
// // #include <stdio.h>

// // struct Date {
// //     int day;
// //     int month;
// //     int year;
// // };

// // struct Student {
// //     int roll;
// //     char name[50];
// //     struct Date dob;   // nested structure
// // };

// // int main() {
// //     struct Student s1;

// //     s1.roll = 101;
    
// //     // assigning nested structure values
// //     s1.dob.day = 15;
// //     s1.dob.month = 8;
// //     s1.dob.year = 2005;

// //     printf("Roll: %d\n", s1.roll);
// //     printf("DOB: %d-%d-%d\n", s1.dob.day, s1.dob.month, s1.dob.year);

// //     return 0;
// // }
// // // 🔹 How to Access Nested Members

// // // 👉 Use dot operator multiple times:

// // // s1.dob.day
// // // s1.dob.month
// // // s1.dob.year


// //  third Can be passed to functions

// // Structures can be passed to functions (by value or reference).
// #include <stdio.h>
// //  we globally declare the struct for whole  program
// struct student {
//     int roll;
//     float marks;
// };

// void display(struct student s) {   // pass by value
//     printf("Roll: %d\n", s.roll);
//     printf("Marks: %.2f\n", s.marks);
// }

// int main() {
//     struct student s1 = {101, 95.5};
//     display(s1);
//     return 0;
// }



// // structure pointers(functions)

// // pokemon pikachu; memory me dabba ban aya
// // pokemon*x = &pikachu;
// // int* x-> address of integervalue

// #include <stdio.h>
// #include <string.h>

// typedef struct pokemon {
//     int hp;
//     int attack;
//     int speed;
//     char tier;
//     char name[20];
// } pokemon;

// int main() {
//     pokemon pikachu;
//     pikachu.hp = 60;
//     pikachu.attack = 70;
//     pikachu.speed = 100;
//     pikachu.tier = 'A';
//     strcpy(pikachu.name, "Pikachu");

//     // pokemon* x stores the address of the pikachu struct
//     pokemon* x = &pikachu;

//     // Printing addresses of each member
//     printf("%p\n", &pikachu.hp);
//     printf("%p\n", &pikachu.attack);
//     printf("%p\n", &pikachu.speed);
//     printf("%p\n", &pikachu.tier);
//     printf("%p\n", pikachu.name); // 'name' is an array, so it acts as an address

//     return 0;
// }



// // 🔷 Union in C (often asked with structures)


// // structure ki alag alag memory hoti hai union same memory share karta hai

// // Definition:
// // A union is a user-defined data type (like a structure), but all members share the same memory location.

// // 👉 This means only one member can hold a value at a time.

// // 🔹 Difference: Structure vs Union
// // Feature	Structure	Union
// // Memory	Separate for each member	Shared (same memory)
// // Values	All can be used at once	Only one at a time
// // Size	Sum of all members	Size of largest member
// // 🔹 Example of Union
// #include <stdio.h>

// union data {
//     int i;
//     float f;
//     char ch;
// };

// int main(){
//     union data d;

//     d.i = 10;
//     printf("i = %d\n", d.i);

//     d.f = 3.14;
//     printf("f = %.2f\n", d.f);

//     d.ch = 'A';
//     printf("ch = %c\n", d.ch);

//     return 0;
// }
// // 🔹 Important Concept ⚠️

// // When you assign a new value:

// // d.i = 10;
// // d.f = 3.14;

// // 👉 The value of i is overwritten by f
// // 👉 Because both use the same memory

// // 🔹 Memory Example

// // If:

// // int = 4 bytes
// // float = 4 bytes
// // char = 1 byte

// // 👉 Union size = 4 bytes (largest member)

// // 🔹 When to Use Union?
// // When memory is limited
// // When only one value is needed at a time
// // Used in embedded systems
// // 🔹 Structure + Union Together


// #include <stdio.h>

// struct student {
//     int roll;
//     union {
//         int marks;
//         char grade;
//     } result;
// };

// int main() {
//     struct student s1;

//     s1.roll = 101;
//     s1.result.marks = 95;

//     printf("Roll: %d\n", s1.roll);
//     printf("Marks: %d\n", s1.result.marks);

//     return 0;
// }




// // to change the values by use of pointers

// #include <stdio.h>
// #include <string.h>

// // Define the structure
// typedef struct pokemon {
//     char name[20];
//     int hp;
//     int attack;
// } pokemon;

// int main() {
//     // 1. Create a pokemon variable
//     pokemon pikachu;
    
//     // 2. Create a pointer 'x' and point it to pikachu
//     pokemon* x = &pikachu;

//     // 3. Using (*x)
//     // This dereferences the pointer first, then accesses the member
//     (*x).hp = 70; // for changing the value of hp
//     (*x).attack = 55;
//     strcpy((*x).name, "Pikachu");

//     printf("--- Using (*x). notation ---\n");
//     printf("Name: %s | HP: %d\n", (*x).name, (*x).hp);

//     // 4. Using the arrow operator x-> (The more common way)
//     // This is just a cleaner 'shortcut' for the same operation
//     x->hp = 80; // Updating HP to 80
    
//     printf("\n--- After updating with x-> ---\n");
//     printf("Name: %s | HP: %d\n", x->name, x->hp);

//     return 0;
// }


// //(*p).something  =  x->something




// #include <stdio.h>

// // Declaring the struct and creating the variable 'pikachu' in one go
// struct pokemon {
//     char* name;
//     int hp;
//     int attack;
// } pikachu = {"Pikachu", 70, 55}; 

// int main() {
//     // Accessing the variable created above
//     printf("Pokemon: %s\n", pikachu.name);
//     printf("HP: %d\n", pikachu.hp);
    
//     return 0;
// }


// int a[10]; // name of the array , a is the address of first element of array

// int *a;

// *(a+0) === a[0]

// *(a+1) === a[1]

// char name[10]; // name has the addresss of first element 

// char *name

// scanf("%s",name);

// int n;

// scanf("%d",&n);

// recursion fibonaci , factorial of number , structure 10 marks, function recursion pointer 5 marks 