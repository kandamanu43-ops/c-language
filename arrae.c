// Alright — since your lecture topic is **Arrays**, I’ll give you **full notes + explanation** in a clean, exam-ready way (simple language + examples + C programs).

// ---

// # 📘 ARRAYS (Complete Notes)

// ## 🔹 What is an Array?

// An **array** is a collection of **same type of elements** stored in **continuous memory locations**.

// 👉 Simple words:
// Array = “many values stored in one variable”

// Example:

// ```c
// int a[5] = {10, 20, 30, 40, 50};
// ```

// ---

// ## 🔹 Why use Array?

// Without array:

// ```c
// int a = 10, b = 20, c = 30;
// ```

// With array:

// ```c
// int arr[3] = {10, 20, 30};
// ```

// 👉 Easier to manage large data

// ---

// ## 🔹 Declaration of Array

// ```c
// data_type array_name[size];
// ```

// Example:

// ```c
// int arr[5];
// ```

// ---

// ## 🔹 Initialization of Array

// ```c
// int arr[5] = {1, 2, 3, 4, 5};
// ```

// OR

// ```c
// int arr[] = {1, 2, 3};
// ```

// ---

// ## 🔹 Accessing Array Elements

// Index starts from **0**

// ```c
// arr[0] → first element  
// arr[1] → second element
// ```

// Example:

// ```c
// printf("%d", arr[0]); // prints first value
// ```

// ---

// ## 🔹 Input and Output in Array

// ### Input:

// ```c
// for(int i = 0; i < 5; i++) {
//     scanf("%d", &arr[i]);
// }
// ```

// ### Output:

// ```c
// for(int i = 0; i < 5; i++) {
//     printf("%d ", arr[i]);
// }
// ```

// ---

// ## 🔹 Types of Arrays

// ### 1️⃣ One-Dimensional Array (1D)

// ```c
// int arr[5];
// ```

// ### 2️⃣ Two-Dimensional Array (2D)

// ```c
// int arr[3][3];
// ```

// 👉 Like matrix (rows & columns)

// ---

// ## 🔹 2D Array Example

// ```c
// int arr[2][2] = {
//     {1, 2},
//     {3, 4}
// };
// ```

// Access:

// ```c
// arr[0][0] → 1  
// arr[1][1] → 4
// ```

// ---

// ## 🔹 Traversing Array

// ```c
// for(int i = 0; i < n; i++) {
//     printf("%d", arr[i]);
// }
// ```

// ---

// ## 🔹 Important Operations on Array

// ### ✅ 1. Searching

// Find element in array

// ```c
// int key = 10;
// for(int i = 0; i < n; i++) {
//     if(arr[i] == key) {
//         printf("Found");
//     }
// }
// ```

// ---

// ### ✅ 2. Sorting (Ascending)

// ```c
// for(int i = 0; i < n-1; i++) {
//     for(int j = i+1; j < n; j++) {
//         if(arr[i] > arr[j]) {
//             int temp = arr[i];
//             arr[i] = arr[j];
//             arr[j] = temp;
//         }
//     }
// }
// ```

// ---

// ### ✅ 3. Sum of Elements

// ```c
// int sum = 0;
// for(int i = 0; i < n; i++) {
//     sum += arr[i];
// }
// ```

// ---

// ### ✅ 4. Largest Element

// ```c
// int max = arr[0];
// for(int i = 1; i < n; i++) {
//     if(arr[i] > max)
//         max = arr[i];
// }
// ```

// ---

// ## 🔹 Advantages of Array

// ✔ Stores multiple values
// ✔ Easy access using index
// ✔ Saves time
// ✔ Useful in loops

// ---

// ## 🔹 Disadvantages

// ❌ Fixed size
// ❌ Cannot store different data types
// ❌ Memory wastage possible

// ---

// ## 🔹 Important Points (Exam Tips ⭐)

// * Index starts from **0**
// * Memory is **continuous**
// * Array size is **fixed**
// * All elements must be **same data type**

// ---

// ## 🔹 Sample Program (Complete)

// ```c
// #include <stdio.h>

// int main() {
//     int arr[5], i;

//     printf("Enter 5 elements:\n");

//     for(i = 0; i < 5; i++) {
//         scanf("%d", &arr[i]);
//     }

//     printf("Elements are:\n");

//     for(i = 0; i < 5; i++) {
//         printf("%d ", arr[i]);
//     }

//     return 0;
// }
// ```

// ---

// ## 🔥 Short Revision (1 Minute)

// * Array = collection of same data type
// * Index starts from 0
// * Types → 1D, 2D
// * Operations → search, sort, sum
// * Stored in continuous memory

// ---

// If you want, I can also:
// ✅ Explain like a **5-year-old**
// ✅ Give **important exam questions**
// ✅ Provide **MCQs + answers**
// ✅ Or solve your **college questions from arrays**

// Just tell me 👍

// Programming Questions (MOST IMPORTANT ⭐)
// ✅ Basic Programs
// Write a program to input and print array elements
// Find the sum of all elements in an array
// Find the average of elements
// Find the largest and smallest element
// ✅ Searching & Sorting (VERY IMPORTANT)
// Linear search program
// Binary search program
// Sort array in ascending order
// Sort array in descending order
// ✅ Intermediate Programs
// Reverse an array
// Count even and odd numbers
// Copy one array to another
// Merge two arrays
// Delete an element from array
// Insert an element in array
// ✅ 2D Array Programs
// Matrix addition
// Matrix multiplication
// Transpose of matrix
// Print diagonal elements
// ✅ Important Logic-Based Questions ⭐
// Find second largest element
// Remove duplicate elements
// Frequency of each element
// Check if array is palindrome
// Rotate array (left/right)
// 🔴 SECTION D: Long Questions (Exam Favorite)
// Write a program to sort an array using nested loops and explain it.
// Write a program for matrix multiplication with explanation.
// Explain linear search with algorithm and program.
// Explain binary search with example and code.
// Write a program to insert and delete elements in an array.
// 🎯 Most Repeated Questions (Focus First)

// 👉 If you have less time, do these first:

// Largest & smallest element
// Sorting (ascending)
// Linear search
// Reverse array
// Matrix addition
// Transpose of matrix
// ⚡ Pro Tip

// In exams:

// Always write algorithm + code + output
// Dry run at least one example
// Use proper indentation in C code