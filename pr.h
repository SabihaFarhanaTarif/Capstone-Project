#ifndef PR_H
#define PR_H

int sum_int(int a, int b);
float sum_float(float a, float b);
double sum_double(double a, double b);

int sub_int(int a, int b);
float sub_float(float a, float b);
double sub_double(double a, double b);

int mul_int(int a, int b);
double mul_double(double a, double b);
float mul_float(float a, float b);

float div_int(int a, int b);
double div_double(double a, double b);
float div_float(float a, float b);

void matrix(void);

double differentiate(int choice, double a, double b, double x);

void readfile(const char *filename, double *x_input, double *y_input,int n);
void writefile(const char *filename, const double *x_input, const double *y_derivative, int n);
void numerical_differentiation(const double y_input[], const double x_input[], int n,  double *derivative);
void numerical_integration(const double y_input[], const double x_input[], int n,  double *integration);

double find_min(const double input[],int n);
double find_max(const double input[],int n);

void linear_fit(const double y_input[], const double x_input[], int n,  double *y_fit, double *x_fit);



#endif // PR_H
