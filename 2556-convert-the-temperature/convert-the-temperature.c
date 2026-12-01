double kelvin(double c) { return c + 273.15; }
double fahrenheit(double c) { return c * 9 / 5 + 32; }

double* convertTemperature(double celsius, int* returnSize) {
    double* ans = (double*)malloc(2 * sizeof(double));
    ans[0] = kelvin(celsius);
    ans[1] = fahrenheit(celsius);
    *returnSize = 2;
    return ans;
}