#include <stdio.h>
#include <stdlib.h>

#define SIZE 2

struct Student {
    int sid;
    char name[30];
    float fees;
};

struct Student s[SIZE];

void scanStudentDetails(void);
void displayStudentDetails(struct Student t);
// void updateStudent(char fname[]);
// void deleteStudent(char fname[]);

int main() {
    FILE *fp;
    struct Student t;
    char fileName[30];
    int i;

    printf("Enter the File Name: ");
    scanf("%s", fileName);

    fp = fopen(fileName, "wb+");
    if (fp == NULL) {
        printf("File cannot be opened!\n");
        return 1;
    }

    scanStudentDetails();
    for (i = 0; i < SIZE; i++) {
        fwrite(&s[i], sizeof(struct Student), 1, fp);
    }

    printf("\nCursor position after write: %ld", ftell(fp));


    fseek(fp, 0, SEEK_SET);
    printf("\nCursor position after fseek: %ld\n", ftell(fp));

    printf("\nSID\tNAME\tFEES\n");

    for (i = 0; i < SIZE; i++) {
        fread(&t, sizeof(struct Student), 1, fp);
        displayStudentDetails(t);
    }

    fclose(fp);
    return 0;
}

void scanStudentDetails(void) {
    int i;
    for (i = 0; i < SIZE; i++) {
        printf("\nEnter SID and Name: ");
        scanf("%d %s", &s[i].sid, s[i].name);

        printf("Enter Fees: ");
        scanf("%f", &s[i].fees);
    }
}

void displayStudentDetails(struct Student t) {
    printf("%d\t%s\t%.2f\n", t.sid, t.name, t.fees);
}
