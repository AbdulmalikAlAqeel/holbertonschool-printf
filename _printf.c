#include "main.h"

/**
 * _printf - prints output according to a format
 * @format: character string containing directives
 * Return: the number of characters printed
 */
int _printf(const char *format, ...)
{
    va_list args;
    int i = 0, count = 0;

    if (!format || (format[0] == '%' && !format[1]))
        return (-1);

    va_start(args, format);
    while (format && format[i])
    {
        if (format[i] == '%')
        {
            i++; /* ننتقل للحرف الذي بعد الـ % */
            if (format[i] == 'c')
                count += _putchar(va_arg(args, int));
            else if (format[i] == 's')
                count += print_str(va_arg(args, char *));
            else if (format[i] == '%')
                count += _putchar('%');
            /* الإضافة الجديدة للمهمة رقم 1 */
            else if (format[i] == 'd' || format[i] == 'i')
                count += print_number(va_arg(args, int));
            else
            {
                /* إذا وجد حرف غير معروف مثل %r */
                count += _putchar('%');
                count += _putchar(format[i]);
            }
        }
        else
        {
            count += _putchar(format[i]);
        }
        i++;
    }
    va_end(args);
    return (count);
}
