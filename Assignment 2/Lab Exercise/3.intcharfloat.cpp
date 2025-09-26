#include <stdio.h>   

main() 
{
    int age = 20;               
    char grade = 'A';           
    float percentage = 85.5;   

    const int BIRTH_YEAR = 2003;
    const float PI = 3.14159;

    printf("=== Demonstration of Variables, Constants, and Data Types ===\n");
    printf("Age (int)          : %d\n", age);
    printf("Grade (char)       : %c\n", grade);
    printf("Percentage (float) : %.2f\n", percentage); 
    printf("Birth Year (const) : %d\n", BIRTH_YEAR);
    printf("Value of PI (const float) : %f\n", PI);

    // Multi-line comment
    /*
        'int' is used for whole numbers
        'char' stores single characters
        'float' stores decimal values
        Constants declared with 'const' cannot be changed
    */
}

