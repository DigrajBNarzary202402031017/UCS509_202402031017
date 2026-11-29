//Tower of Hanoi for 5 rings using recursion
#include <stdio.h>

int count = 0;   

void tower_of_hanoi(int n, char source, char dest, char aux)
{
    if (n == 1)
    {
        count++;
        printf("Move disk 1 from %c to %c\n", source, dest);
        return;
    }
    tower_of_hanoi(n - 1, source, aux, dest);
    count++;
    printf("Move disk %d from %c to %c\n", n, source, dest);
    tower_of_hanoi(n - 1, aux, dest, source);
}
int main()
{
    int n = 5;
    printf("Tower of Hanoi for %d rings\n", n);
    tower_of_hanoi(n, 'S', 'D', 'A');
    printf("Total moves = %d\n", count);
    return 0;
}
