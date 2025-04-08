#include <stdio.h>
#include <stdbool.h>

void printFrames(int frames[], int n) {
    for (int i = 0; i < n; i++) {
        if (frames[i] == -1)
            printf(" ");
        else
            printf("%d", frames[i]);
        printf("\t");
    }
    printf("\n");
}

bool search(int key, int frames[], int n) {
    for (int i = 0; i < n; i++) {
        if (frames[i] == key)
            return true;
    }
    return false;
}

void pageReplacement(int pages[], int n, int frames[], int frameSize) {
    int pageFaults = 0;
    int index = 0;
    
    for (int i = 0; i < n; i++) {
        printf("%d:\t", pages[i]);
        
        if (!search(pages[i], frames, frameSize)) {
            frames[index] = pages[i];
            index = (index + 1) % frameSize;
            pageFaults++;
            printFrames(frames, frameSize);
        } else {
            printFrames(frames, frameSize);
        }
    }
    
    printf("Total Page Faults: %d\n", pageFaults);
}

int main() {
    int maxFrames;
    printf("Enter the number of frames: ");
    scanf("%d", &maxFrames);

    int frames[maxFrames];
    for (int i = 0; i < maxFrames; i++)
        frames[i] = -1;
    
    
    int pages[100];
    int n;
    printf("Enter the reference string (-1 to end): ");
    
    int page;
    int i = 0;
    while (scanf("%d", &page) == 1 && page != -1) {
        pages[i++] = page;
    }
    n = i;
    
    printf("FIFO Page Replacement Algorithm\n");
    printf("-------------------------------\n");
    printf("Page\tFrames\n");
    printf("------------------\n");
    
    pageReplacement(pages, n, frames, maxFrames);
    
    return 0;
}
