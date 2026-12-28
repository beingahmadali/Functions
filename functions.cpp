#include <iostream>
using namespace std;

// ! Muhammad Ahmad Ali

// returnType printHello()   // ?function return type -> function name -> printHello()
// {
//     cout << "Hello, World!" << endl;
// }

// ? this is functions definition
// void printHello() // ? this function is not returning any value, (Means it is simply printing) so the return type is void
// {
//     cout << "Hello, World!" << endl;
// }
// int main()
// {
//     printHello(); //?calling the function or invoking the function
//     return 0;
// }

// int printHello() // ? this function is returning an integer value, so the return type is int
// {
//     cout << "Hello, World!" << endl;
//     return 5; // ? returning an integer value
// }

// int main()
// {
//     int value = printHello();                    //? stroring the returned value in a variable
//      cout << printHello() << endl; // ? printing the returned value it can also be written like this.
//     cout << "Returned value: " << value << endl; // ? printing the returned value
//     return 0;
// }

// TODO: function with parameters

// ! Parameters are the variables and arguments are the values passed to the function when it is called. The parameters are defined in the function definition, while the arguments are provided during the function call.

//? sum of two numbers

// int calculateSum(int num1, int num2)
// {
//     return num1 + num2;
// }

// int main()
// {
//     cout << "Calling the function with arguments..." << endl;

//     int sum = calculateSum(10, 5);        //? calling the function with arguments and storing the returned value in a variable
//     cout << "Sum: " << sum << endl; //? printing the returned value
// }

// TODO : Minimum and Maximum of two numbers;

// int minOfTwo(int a, int b)   //? Parmeters
// {
//     if (a < b)
//     {
//         return a;
//     }
//     else
//     {
//         return b;
//     }
// }

// int main()
// {

//     cout << "Minimum of two numbers: " << minOfTwo(10, 5)<< endl; //? calling the function with arguments and printing the returned value
// }

// TODO : Calculte sum of numbers from 1 to n;

// void sumN(int n)
// {
//     int sum = 0;
//     for (int i = 1; i <= n; i++)
//     {
//         sum += i;
//     }
//     cout << "Sum of numbers from 1 to " << n << " is: " << sum << endl;
// }

// int main()
// {
//     sumN(10); //? calling the function with argument 10
//     sumN(15); //? calling the function with argument 15
// }

// TODO: Calcule n factorial;

// int factorialN(int n)
// {
//     int factorial = 1;
//     for (int i = 1; i <= n; i++)
//     {
//         factorial *= i;
//     }
//     return factorial;
// }

// int main()
// {
//     cout << "Enter a number to calculate its factorial: ";
//     int n;
//     cin >> n; //? taking input from user
//     if (n < 0)
//     {

//         cout << "Please enter a non-negative integer." << endl;
//         return 0;
//     }

//     cout << "Factorial of " << n << " is: " << factorialN(n) << endl; //? calling the function with argument n and printing the returned value
// }

// TODO: Function Pass by Value:

// int calculateSum(int a, int b) //? Parameters
// {
//     return a + b;
// }

// int main()
// {
//     int x, y;
//     x = 5;
//     y = 10;
//     calculateSum(x, y);                 //? calling the function with arguments
//     cout << calculateSum(x, y) << endl; //? printing the returned value
//     return 0;
// }

// void changeX(int x)
// {
//     x = 2 * x;
//     cout << "x = " << x << endl;
// }

// int main()
// {
//     int x = 5;
//     changeX(x);//? calling the function with argument x
//     cout << "x = " << x << endl; //? printing the value of x after function call
//     return 0;
// }

// int sumOfDigits(int num)
// {
//     int sum = 0;
//     while (num > 0)
//     {
//         sum += num % 10;
//         num /= 10;
//     }
//     return sum;
// }

// int main()
// {
//     cout << "Enter a number to calculate the sum of its digits: ";
//     int num;
//     cin >> num; //? taking input from user
//     if (num < 0)
//     {
//         cout << "Please enter a non-negative integer." << endl;
//         return 0;
//     }
//     cout << "Sum of digits of " << num << " is: " << sumOfDigits(num) << endl;
// }

int multiply(int a, int b) //? Parameters
{
    return a * b;
}

double multiply(double a, double b) //? Parameters
{
    return a * b;
}

int multiply(int a, int b, int c) //? Parameters
{
    return a * b * c;
}

int main()
{
    cout << "Multiplication of two integers: " << multiply(5, 10) << endl;      //? calling the function with arguments
    cout << "Multiplication of two doubles: " << multiply(5.5, 10.5) << endl;   //? calling the function with arguments
    cout << "Multiplication of three integers: " << multiply(5, 10, 2) << endl; //? calling the function with arguments
    return 0;
}