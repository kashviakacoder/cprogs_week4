#include <stdio.h>
#include <math.h>

// function for factorial
long long factorial(int n) {
    long long fact = 1;
    for (int i = 1; i <= n; i++) {
        fact *= i;
    }
    return fact;
}

int main() {
    int n;
    double x, sum = 0.0;

    printf("Enter angle in degrees: ");
    scanf("%lf", &x);

    printf("Enter number of terms (n): ");
    scanf("%d", &n);

    // convert to radians
    x = x * M_PI / 180.0;

    // series calculation
    for (int i = 0; i < n; i++) {
        int power = 2 * i + 1;                  // 1,3,5,7...
        double term = pow(x, power) / factorial(power);

        if (i % 2 == 0)
            sum += term;   // add for even i
        else
            sum -= term;   // subtract for odd i
    }

    printf("sin(x) using series ≈ %lf\n", sum);
    printf("sin(x) using math.h = %lf\n", sin(x));

    return 0;
}
