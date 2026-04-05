#include <stdarg.h>

int get_sum(int count, ...) {
    va_list args;
    va_start(args, count);
    
    char sum = 0;
    for (int i = 0; i < count; i++) {
        sum += va_arg(args, int);
    }
    
    va_end(args);
    return sum;
}

// Example: get_sum(3, 1, 2, 3) returns 6 (the first argument is the count)
