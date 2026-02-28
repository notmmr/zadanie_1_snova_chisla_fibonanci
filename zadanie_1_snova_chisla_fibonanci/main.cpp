#include <iostream>

static long long fibonacci(int n)
{
    if (n <= 1)
        return n;

    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() 
{
    int n;
    std::cout << "enter the bibonacci number: ";
    std::cin >> n;

    long long result = fibonacci(n);
    std::cout << "fibonacci number F(" << n << ") = " << result << std::endl;

    return 0;
}