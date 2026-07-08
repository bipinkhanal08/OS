#include <stdio.h>

int main() {
    int pages[100], frames[100];
    int n, f;
    int i, j;
    int pageFaults = 0, pageHits = 0;
    int index = 0;
    int found;

    printf("Enter the number of pages: ");
    scanf("%d", &n);

    printf("Enter the page reference string:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &pages[i]);
    }

    printf("Enter the number of frames: ");
    scanf("%d", &f);

    // Initialize frames with -1
    for (i = 0; i < f; i++) {
        frames[i] = -1;
    }

    printf("\nFIFO Page Replacement\n");
    printf("----------------------------------------\n");

    for (i = 0; i < n; i++) {
        found = 0;

        // Check if page is already in frames
        for (j = 0; j < f; j++) {
            if (frames[j] == pages[i]) {
                found = 1;
                pageHits++;
                break;
            }
        }

        // If page not found, replace using FIFO
        if (!found) {
            frames[index] = pages[i];
            index = (index + 1) % f;
            pageFaults++;
        }

        // Display current frame status
        printf("Page %d -> ", pages[i]);
        for (j = 0; j < f; j++) {
            if (frames[j] == -1)
                printf("- ");
            else
                printf("%d ", frames[j]);
        }

        if (found)
            printf("(Hit)");
        else
            printf("(Fault)");

        printf("\n");
    }

    printf("----------------------------------------\n");
    printf("Total Page Faults = %d\n", pageFaults);
    printf("Total Page Hits   = %d\n", pageHits);

    return 0;
}