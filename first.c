Qst.1 what it is an Array and the declaration of the array give an example.
ans.  An array in C is a collection of elements of the same data type, stored in contiguous memory locations.
      It allows you to store multiple values in a single variable, instead of declaring separate variables for each value.


Syntax for declaration
data_type array_name[size];

.data_type → Type of elements to store (e.g., int, float, char)

.array_name → Name of the array

.size → Number of elements (must be a constant)


EXAMPLE
#include <stdio.h>

int main() {
    int marks[5];  // Declaration of an integer array of size 5

    // Initialization
    marks[0] = 85;
    marks[1] = 90;
    marks[2] = 78;
    marks[3] = 88;
    marks[4] = 95;

    // Display the array elements
    for (int i = 0; i < 5; i++) {
        printf("marks[%d] = %d\n", i, marks[i]);
    }

    return 0;
}

Output
marks[0] = 85
marks[1] = 90
marks[2] = 78
marks[3] = 88
marks[4] = 93

shortcut Initialization
int marks[5] = {85, 90, 78, 88, 95};


Qst.2 what do you mean by functions? write the types of function and give one example in code of each type  
Ans.  A function in C is a block of code that performs a specific task and can be reused multiple times in a program.
      Functions help make programs modular, readable, and easier to debug.

  Syntax of function 
  return_type function_name(parameter_list) {
    // function body
}
 . return_type → Type of value the function returns (int, float, void, etc.)

 . function_name → Name of the function

 . parameter_list → Input values (if any)
  

  Types of Functions in C

Functions are mainly divided into two types:

1. Library Functions

Predefined functions in C libraries.

Example: printf(), scanf(), sqrt(), strlen(), etc.

You just call them — no need to define them.

  EXAMPLE
  #include <stdio.h>
#include <math.h>

int main() {
    double num = 16.0;
    double result = sqrt(num);   // sqrt() is a library function
    printf("Square root of %.2f = %.2f\n", num, result);
    return 0;
}
2. User-defined Functions

Functions created by the programmer for a specific task.

 Types of User-Defined Functions (Based on Arguments and Return Value)
| ---- | ------------------------------------- | ------------------------ |
| 1️⃣  | **No arguments, no return value**     | `void display()`         |
| 2️⃣  | **With arguments, no return value**   | `void add(int a, int b)` |
| 3️⃣  | **No arguments, with return value**   | `int getNumber()`        |
| 4️⃣  | **With arguments, with return value** | `int sum(int a, int b)`  |

  EXAMPLE OF EACH TYPE 
  no arguement no return value 
  
  #include <stdio.h>

void greet() {
    printf("Hello, Welcome to C Programming!\n");
}

int main() {
    greet();
    return 0;
}

with arguement no return value

#include <stdio.h>

void add(int a, int b) {
    printf("Sum = %d\n", a + b);
}

int main() {
    add(5, 10);
    return 0;
}

no arguemnt with return value 

#include <stdio.h>

int getNumber() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    return num;
}

int main() {
    int n = getNumber();
    printf("You entered: %d\n", n);
    return 0;
}

with arguemnt with return value

#include <stdio.h>

int multiply(int a, int b) {
    return a * b;
}

int main() {
    int result = multiply(4, 5);
    printf("Multiplication = %d\n", result);
    return 0;
}

Qst.3 what do you mean by pointers? write code how you can initialise the pointer
Ans.  A pointer in C is a variable that stores the memory address of another variable.
      Instead of storing a value directly, it points to the location in memory where the value is stored.
      A pointer is a variable that holds the address of another variable.

  Syntax for Declaring a Pointer
  data_type *pointer_name;

  data_type → Type of variable the pointer will point to (int, float, char, etc.)

  * → Used to declare a pointer variable

  pointer_name → Name of the pointer

  Example: Initializing a Pointer
#include <stdio.h>

int main() {
    int num = 10;        // Normal integer variable
    int *ptr;            // Declaration of pointer to an integer
    ptr = &num;          // Initialization: storing address of 'num' in 'ptr'

    // Display values
    printf("Value of num: %d\n", num);
    printf("Address of num: %p\n", &num);
    printf("Pointer ptr holds address: %p\n", ptr);
    printf("Value pointed by ptr: %d\n", *ptr);  // Accessing value using pointer

    return 0;
}
 output
Value of num: 10
Address of num: 0x7ffeedb5c4bc
Pointer ptr holds address: 0x7ffeedb5c4bc
Value pointed by ptr: 10

Qst.4 what are the types of array? write in a code 1D & 2D included
Ans   An array is a collection of elements of the same data type stored in contiguous memory locations.
      In C, arrays are mainly of the following types:

1️⃣ One-Dimensional Array (1D Array)
  store data in a single row and column
data_type array_name[size];

Code Example (1D Array) 
#include <stdio.h>

int main() {
    int marks[5] = {85, 90, 78, 88, 95}; // Declaration + Initialization

    printf("Marks of students:\n");
    for (int i = 0; i < 5; i++) {
        printf("marks[%d] = %d\n", i, marks[i]);
    }

    return 0;
}
output

Marks of students:
marks[0] = 85
marks[1] = 90
marks[2] = 78
marks[3] = 88
marks[4] = 95

  2️⃣ Two-Dimensional Array (2D Array)

Used to store data in rows and columns (like a table or matrix).
  data_type array_name[rows][columns];

Code Example (2D Array)
#include <stdio.h>

int main() {
    int marks[2][3] = {
        {85, 90, 88},
        {75, 80, 79}
    }; // 2 rows, 3 columns

    printf("Marks of students:\n");

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            printf("Student %d Subject %d = %d\n", i + 1, j + 1, marks[i][j]);
        }
    }

    return 0;
}
  output
Marks of students:
Student 1 Subject 1 = 85
Student 1 Subject 2 = 90
Student 1 Subject 3 = 88
Student 2 Subject 1 = 75
Student 2 Subject 2 = 80
Student 2 Subject 3 = 79

Qst.4 explain the types of operators in code
Ans   Operators are special symbols that tell the compiler to perform mathematical, logical, or relational operations on operands (values or variables).

Types of Operators in C
Type	Description
1️⃣ Arithmetic Operators	Perform basic mathematical operations
2️⃣ Relational Operators	Compare two values
3️⃣ Logical Operators	Combine or invert logical conditions
4️⃣ Assignment Operators	Assign values to variables
5️⃣ Increment/Decrement Operators	Increase or decrease values
6️⃣ Conditional (Ternary) Operator	Short form of if-else
7️⃣ Bitwise Operators	Perform bit-level operations

1️⃣ Arithmetic Operators

Used for mathematical calculations.
#include <stdio.h>

int main() {
    int a = 10, b = 3;

    printf("Addition: %d\n", a + b);
    printf("Subtraction: %d\n", a - b);
    printf("Multiplication: %d\n", a * b);
    printf("Division: %d\n", a / b);
    printf("Modulus: %d\n", a % b);

    return 0;
}
2️⃣ Relational Operators

Used to compare two values; result is either true (1) or false (0)
  #include <stdio.h>

int main() {
    int a = 5, b = 10;

    printf("%d\n", a > b);   // 0 (false)
    printf("%d\n", a < b);   // 1 (true)
    printf("%d\n", a == b);  // 0
    printf("%d\n", a != b);  // 1

    return 0;
}
3️⃣ Logical Operators

Used to combine multiple conditions.
  #include <stdio.h>

int main() {
    int a = 5, b = 10;

    printf("%d\n", (a < b) && (b > 0)); // 1
    printf("%d\n", (a > b) || (b > 0)); // 1
    printf("%d\n", !(a < b));            // 0

    return 0;
}
4️⃣ Assignment Operators

Used to assign values to variables.
  #include <stdio.h>

int main() {
    int a = 10, b = 5;

    a += b;   // a = a + b → 15
    printf("a = %d\n", a);

    a *= 2;   // a = a * 2 → 30
    printf("a = %d\n", a);

    return 0;
}
5️⃣ Increment and Decrement Operators

Used to increase or decrease the value of a variable by 1.
  #include <stdio.h>

int main() {
    int a = 5;

    printf("a = %d\n", a++); // post-increment (prints 5, then becomes 6)
    printf("a = %d\n", ++a); // pre-increment (becomes 7, then prints 7)

    return 0;
}
6️⃣ Conditional (Ternary) Operator

Shortcut for if-else condition.
  #include <stdio.h>

int main() {
    int a = 10, b = 20;
    int max = (a > b) ? a : b;
    printf("Maximum = %d\n", max);
    return 0;
}
7️⃣ Bitwise Operators

Used to perform operations on individual bits.
#include <stdio.h>

int main() {
    int a = 5, b = 3;

    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);

    return 0;
}
