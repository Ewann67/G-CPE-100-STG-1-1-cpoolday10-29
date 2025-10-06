/*
** EPITECH PROJECT, 2025
** day10
** File description:
** day10
*/

#include <unistd.h>

static void my_putchar99(char c)
{
    write(1, &c, 1);
}

static void put_nbr(int nb)
{
    my_putchar99(nb + '0');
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
        return arg1 / arg2;
    }
    if (operator == '*'){
        return (arg1 * arg2);
    }
    if (operator == '%'){
        return arg1 % arg2;
    }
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

    if (argc > 4)
        return 84;
    if (argv[2][0] == '+' || argv[2][0] == '-' || argv[2][0] == '*'
        || argv[2][0] == '%' || argv[2][0] == '/'){
        result = do_op(argc, argv);
        put_nbr(result);
    } else
        return 84;
}
