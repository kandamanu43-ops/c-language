// Alright — let’s cover **Strings in C** in a clean, simple, exam-ready way 👇

// ---

// # 📘 STRINGS IN C (Complete Notes)

// ## 🔹 What is a String?

// A **string** is a collection of characters ending with a **null character `\0`**.

// 👉 Simple:
// String = array of characters

// Example:

// ```c
// char str[] = "Hello";
// ```

// 👉 Internally stored as:

// ```
// H  e  l  l  o  \0
// ```

// ---

// ## 🔹 Declaration of String

// ```c
// char str[10];
// ```

// ---

// ## 🔹 Initialization

// ```c
// char str[] = "Hello";
// ```

// OR

// ```c
// char str[6] = {'H','e','l','l','o','\0'};
// ```

// ---

// ## 🔹 Input & Output

// ### Using `scanf`

// ```c
// scanf("%s", str);
// ```

// ⚠️ Stops at space

// ---

// ### Using `gets` (⚠️ not recommended)

// ```c
// gets(str);
// ```

// ---

// ### Using `fgets` (best)

// ```c
// fgets(str, sizeof(str), stdin);
// ```

// ---

// ### Output

// ```c
// printf("%s", str);
// ```

// ---

// # 🔵 String Functions (Very Important ⭐)

// 👉 Include header:

// ```c
// #include <string.h>
// ```

// ---

// ## ✅ 1. `strlen()` – Length of string

// ```c
// strlen(str);
// ```

// ---

// ## ✅ 2. `strcpy()` – Copy string

// ```c
// strcpy(dest, src);
// ```

// ---

// ## ✅ 3. `strcat()` – Concatenate

// ```c
// strcat(str1, str2);
// ```

// ---

// ## ✅ 4. `strcmp()` – Compare

// ```c
// strcmp(str1, str2);
// ```

// 👉 Returns:

// * 0 → equal
// * <0 → smaller
// * > 0 → greater

// ---

// # 🔴 Important Programs

// ## ✅ 1. Find Length (Without function)

// ```c
// int len = 0;
// for(int i=0; str[i] != '\0'; i++) {
//     len++;
// }
// printf("Length = %d", len);
// ```

// ---

// ## ✅ 2. Reverse String

// ```c
// for(int i=0; i<len/2; i++) {
//     char temp = str[i];
//     str[i] = str[len-i-1];
//     str[len-i-1] = temp;
// }
// ```

// ---

// ## ✅ 3. Check Palindrome

// ```c
// int flag = 1;
// for(int i=0; i<len/2; i++) {
//     if(str[i] != str[len-i-1]) {
//         flag = 0;
//         break;
//     }
// }
// ```

// ---

// ## ✅ 4. Count Vowels

// ```c
// int count = 0;
// for(int i=0; str[i] != '\0'; i++) {
//     if(str[i]=='a'||str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u')
//         count++;
// }
// ```

// ---

// ## ✅ 5. Convert to Uppercase

// ```c
// for(int i=0; str[i] != '\0'; i++) {
//     if(str[i] >= 'a' && str[i] <= 'z')
//         str[i] = str[i] - 32;
// }
// ```

// ---

// # 🟡 Important Theory Questions

// 1. What is a string in C?
// 2. Difference between char array and string
// 3. What is null character `\0`?
// 4. Explain string functions (`strlen`, `strcpy`, etc.)
// 5. Difference between `scanf` and `fgets`

// ---

// # 🔥 Important Programming Questions

// * Find length of string
// * Reverse string ⭐
// * Check palindrome ⭐
// * Count vowels, consonants
// * String comparison
// * Concatenate two strings

// ---

// # ⚠️ Common Mistakes (Exam Trap)

// ❌ Forgetting `\0`
// ❌ Using `gets()` (unsafe)
// ❌ Not allocating enough size

// ---

// # 🎯 Quick Revision

// * String = char array + `\0`
// * Use `%s` for printing
// * Functions → `strlen`, `strcpy`, `strcmp`, `strcat`
// * Always use `<string.h>`

// ---

// If you want next:
// ✅ Explain strings **like a 5-year-old**
// ✅ Give **MCQs + answers**
// ✅ Provide **important programs with full code & output**
// ✅ Or take a **mock test**

// Just tell me 👍
