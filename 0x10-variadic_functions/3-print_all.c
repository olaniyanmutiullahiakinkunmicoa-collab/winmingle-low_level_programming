
#include <stdio.h>
#include <stdarg.h>
#include "variadic_functions.h"

void print_all(const char * const format, ...)
{
    va_list args;
    unsigned int i;
    int printed = 0;
    char *str;

    va_start(args, format);

    i = 0;
    while (format[i] != '\0')
    {
        if (format[i] == 'c' || format[i] == 'i' ||
            format[i] == 'f' || format[i] == 's')
        {
            if (printed)
                printf(", ");
            printed = 1;

            switch (format[i])
            {
                case 'c':
                    printf("%c", (char)va_arg(args, int));
                    break;
                case 'i':
                    printf("%d", va_arg(args, int));
                    break;
                case 'f':
                    printf("%f", va_arg(args, double));
                    break;
                case 's':
                    str = va_arg(args, char *);
                    switch (str == NULL)
                    {
                        case 1:
                            printf("(nil)");
                            break;
                        case 0:
                            printf("%s", str);
                            break;
                    }
                    break;
            }
        }
        i++;
    }

    va_end(args);
    printf("\n");
}

