/*
** EPITECH PROJECT, 2025
** day10
** File description:
** day10
*/

#include <unistd.h>

void my_putchar99(char c)
{
    write(1, &c, 1);
}

void my_putnbr(int nb)
{
    int modulo;

    modulo = 0;
    if (nb <= 9 && nb >= 0)
        my_putchar99(nb + '0');
    if (nb < 0){
        my_putchar99('-');
        nb = nb * (- 1);
        if (nb <= 9 && nb >= 0)
            my_putnbr(nb);
    }
    if (nb > 9){
        modulo = nb % 10;
        my_putnbr(nb / 10);
        my_putchar99(modulo + '0');
    }
}

static int my_isnumeric(char nbr)
{
    if (nbr >= '0' && nbr <= '9'){
        return 1;
    } else {
        return 0;
    }
}

static int nega(char *nbr)
{
    int neg = 1;

    for (int i = 0; nbr[i] != '\0' && my_isnumeric(nbr[i]) != 1; i++){
        if (nbr[i] == '-'){
            neg = neg * -1;
        }
    }
    return neg;
}

static int my_getnbr(char *nbr)
{
    int i = 0;
    int cmpt = 0;
    int neg = nega(nbr);

    for (int z = 0; nbr[i] == '+' || nbr[i] == '-'; z++){
        i++;
    }
    for (; nbr[i] != '\0' && my_isnumeric(nbr[i]) != 0; i++){
        cmpt = cmpt * 10;
        cmpt = cmpt + nbr[i] - '0';
    }
    return cmpt * neg;
}

static int operation(char operator, int arg1, int arg2)
{
    if (operator == '+'){
        return arg1 + arg2;
    }
    if (operator == '-'){
        return arg1 - arg2;
    }
    if (operator == '/'){
        if (arg2 == 0)
            return 0;
        return arg1 / arg2;
    }
    if (operator == '%'){
        if (arg2 == 0)
            return 0;
        return arg1 % arg2;
    }
    return 0;
}

int do_op(int argc, char **argv)
{
    char operator;
    int arg1;
    int arg2;

    operator = argv[2][0];
    arg1 = my_getnbr(argv[1]);
    arg2 = my_getnbr(argv[3]);
    return operation(operator, arg1, arg2);
}

int main(int argc, char **argv)
{
    int result;

    if (argc > 4 || argc < 3){
        return 84;
    }
    my_putnbr(do_op(argc, argv));
}
