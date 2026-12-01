#include <stdio.h>

void estimated_reg_exp(int alpha , int beta){

    double x_input = 0;
    fprintf(stdout,"Enter X to get predicted Y value:");
    fscanf(stdin, "%lf", &x_input);
    double y_predicted = alpha + (beta * x_input);

    fprintf(stdout, "Predicted Y for X=%.4f: %.4f\n", x_input, y_predicted);
}

int main (void){
    // regression_coefficient
    double x[] = {2.0, 3.0, 5.0, 7.0, 9.0};
    double y[] = {50.0, 55.0, 70.0, 80.0, 95.0};

    // fprintf(stdout, "size: %d\n", sizeof(x));    // total size of entire array: 8 x number of elements
    int n = sizeof(x) / sizeof(x[0]);

    double sum_x = 0.0, sum_y = 0.0, sum_xy = 0.0, sum_xsquared = 0.0;
    for (int i = 0; i < n; ++i) {
        sum_x += x[i];
        sum_y += y[i];
        sum_xy += x[i] * y[i];
        sum_xsquared += x[i] * x[i];
    }

    double beta = ((n * sum_xy) - (sum_x * sum_y)) / ((n * sum_xsquared) - (sum_x * sum_x));

    float mean_x = sum_x / n;
    float mean_y = sum_y / n;
    double alpha = mean_y - (beta * mean_x);

    fprintf(stdout, "Estimated regression equation: y = %.4f + %.4f x\n", alpha, beta);
    estimated_reg_exp(alpha, beta);
}

// Notes:
// double is 8 bytes in C
// double holds the exact same kind of decimal (floating-point) numbers as float, 
// just with twice the memory (64 bits vs. 32 bits) and far higher precision.
// 
// scanf requires %f for float and %lf for double