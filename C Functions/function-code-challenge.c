/*
Question:

Write a C program that converts a temperature from Fahrenheit to Celsius using a user-defined function.

Instructions:
Create a function named toCelsius() that:

Accepts a Fahrenheit temperature as a parameter.

In the main() function:

Declare and initialize a Fahrenheit temperature variable with the value 98.8.
Call the toCelsius() function and store the returned value in another variable.
Display both the original Fahrenheit temperature and the converted Celsius temperature with 2 decimal places.
Use appropriate data types for temperature values.

Expected Output:


Fahrenheit: 98.80
Convert Fahrenheit to Celsius: 37.11
Marks Distribution (Example):

Function declaration and definition: 3 marks
Correct conversion formula: 3 marks
Function call and storing result: 2 marks
Proper output formatting: 2 marks
Total: 10 Marks
*/

#include <stdio.h>

float toCelsius(float fahrenheit){
    return (5.0/9.0) * (fahrenheit - 32.0);
}

int main(){
    float f_value = 122.0;

    // calling the function
    float result = toCelsius(f_value);

    printf("Celsius: %.2f\n", result);

    return 0;
}