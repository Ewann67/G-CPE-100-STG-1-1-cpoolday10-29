/*
** EPITECH PROJECT, 2025
** put nbr
** File description:
** put nbr
*/

#include <unistd.h>

void my_putchar4(char c)
{
    write(1, &c, 1);
}

void put_nbr(int nb)
{
    my_putchar4(nb + '0');
}
