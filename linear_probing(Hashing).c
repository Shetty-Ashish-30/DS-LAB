
#include <stdio.h>
#define SIZE 10

int h[SIZE];

void insert() {
    int key, i, index;
    printf("Enter key: ");
    scanf("%d",&key);

    index=key%SIZE;

    for(i=0;i<SIZE;i++) {
        int pos=(index+i)%SIZE;
        if(h[pos]==-1) {
            h[pos]=key;
            printf("Inserted at %d\n",pos);
            return;
        }
    }
    printf("Hash Table Full\n");
}

void display() {
    int i;
    printf("Hash Table:\n");
    for(i=0;i<SIZE;i++)
        printf("%d : %d\n",i,h[i]);
}

int main() {
    int ch,i;

    for(i=0;i<SIZE;i++)
        h[i]=-1;

    while(1) {
        printf("\n1.Insert 2.Display 3.Exit\n");
        scanf("%d",&ch);

        switch(ch) {
            case 1: insert(); break;
            case 2: display(); break;
            case 3: return 0;
            default: printf("Invalid choice");
        }
    }
}
