// Implementing First In First Out (FIFO) page replacement algorithm

#include <stdio.h>
int main()
{
    int i, j, n, f;
    int position = 0, fault = 0, found;
    int pages[100], frame[10];

    printf("Enter number of pages: ");
    scanf("%d", &n);

    printf("Enter the number of frames: ");
    scanf("%d", &f);

    printf("Enter the page reference string:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &pages[i]);
    }

    // Initialising each frame to NULL values/Empty
    for (i = 0; i < f; i++)
    {
        frame[i] = -1;
    }

    printf("\nPage\tFrames\t\t\n"); // Displaying Table Format

    // Actual Logic behind FIFO algorithm:
    for (i = 0; i < n; i++)
    {
        found = 0;
        for (j = 0; j < f; j++)
        {
            if (pages[i] == frame[j])
            {
                found = 1;
                break;
            }
        }
        if (found == 0)
        {
            frame[position] = pages[i];
            position = (position + 1) % f;
            fault++;
        }

        printf("%d\t", pages[i]); // Displaying recent page

        for (j = 0; j < f; j++) // Displaying frames
        {
            if (frame[j] == -1)
            {
                printf("-");
            }
            else
            {
                printf("%d ", frame[j]);
            }
        }

        if (found)
        {
            printf("\tHIT");
        }
        else
        {
            printf("\tFault");
        }
        printf("\n");
    }

    printf("\nTotal Page Faults: %d\n", fault);

    return 0;
}