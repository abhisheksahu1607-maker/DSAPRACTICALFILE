
#include <stdio.h>
int count = 0;
// Recursive function
void towerOfHanoi(int n, char source,
                  char auxiliary, char destination)
{
    if (n == 1)
    {
        printf("Move disk 1 from %c to %c\n",
               source, destination);
        count++;
        return;
    }

    // Move n-1 disks from source to auxiliary
    towerOfHanoi(n - 1, source, destination, auxiliary);

    // Move the largest disk to destination
    printf("Move disk %d from %c to %c\n",
           n, source, destination);
    count++;

    // Move n-1 disks from auxiliary to destination
    towerOfHanoi(n - 1, auxiliary, source, destination);
}

int main()
{
    int n;

    printf("Enter number of disks: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Enter a positive number of disks\n");
    }
    else
    {
        printf("Steps to solve Tower of Hanoi:\n");

        towerOfHanoi(n, 'A', 'B', 'C');
    }
    printf("Total number of steps : %d \n", count);

    return 0;
}
