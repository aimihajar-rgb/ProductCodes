#include<stdio.h>
#include<stdlib.h>
#include<string.h>

#define total 5

void checkManufacturer ();
void checkProcessor ();
void checkHardDisk();
void checkMemory();

char filename[11];

void main()
{    
    FILE *file_pointer;
    char product_code[20];
    int x;

    printf("Enter filename: ");
    gets(product_code);
    file_pointer = fopen(product_code, "r");

    if (file_pointer == NULL)
    {
        printf("File %s can't be opened\n", product_code);
        printf("File %s do not exist\n", product_code);
        exit(1);
    }
    else {
        printf("File exist..\n");
        printf("Here's the the product's characteristics\n\n");

        fscanf(file_pointer, "%d", total);
        for ( x = 0; x < total; x++)
        {
            fscanf(file_pointer, "%s", &filename);
            printf("\tProduct code: %s\n", filename);
            checkManufacturer();
            checkProcessor();
            checkHardDisk();
            checkMemory();
        }
        fclose(file_pointer);               
    }

}

void checkManufacturer()
{
    char manufacturer1[] = "United States Of America", manufacturer2[]= "Japan", manufacturer3[]= "Korea";
    if ((filename[0] == 'A') || (filename[0] == 'U'))
        printf("\tMade in: %s\n", manufacturer1);
    else if(filename[0] == 'J')
        printf("\tMade in: %s\n", manufacturer2);
    else if (filename[0] == 'K')
        printf("\tMade in: %s\n", manufacturer3);
    else
        printf("\tMade in: ERROR\n");
}
void checkProcessor()
{    
    char processor1[] = "Intel i5", processor2[] = "Intel i7", processor3[] = "Intel i9";
    if (filename[1] == '5')
        printf("\tProcessor: %s\n", processor1);
    else if (filename[1] == '7')
        printf("\tProcessor: %s\n", processor2);
    else if (filename[1] == '9')
        printf("\tProcessor: %s\n", processor3);
    else 
        printf("\tProcessor: ERROR\n");
}   
void checkHardDisk()
{
    char hardDisk1[] = "320 GB", hardDisk2[] = "500 GB", hardDisk3[] = "1 TB";
    if ((filename[2] == '3') && (filename[3] == '2') &&(filename[4] == '0'))
        printf("\tHard Disk: %s\n", hardDisk1);
    else if ((filename[2] == '5') && (filename[3] == '0') && (filename[4] == '0'))
        printf("\tHard Disk: %s\n", hardDisk2);
    else if ((filename[2] == '1') && (filename[3] == '0') && (filename[4] == '2') && (filename[5] == '4'))
        printf("\tHard Disk: %s\n", hardDisk3);
    else
        printf("\tHard Disk: ERROR\n");
}
void checkMemory()
{
    char memory1[] = "1 GB", memory2[] = "2 GB", memory3[] = "4 GB";
    if (strlen(filename) <= 9)
    {
        if ((filename[5] == '1') && (filename[6] == '0') && (filename[7] == '2') && (filename[8] == '4'))
            printf ("\tMemory: %s\n\n", memory1);
        else if ((filename[5] == '2') && (filename[6] == '0') && (filename[7] == '4') && (filename[8] == '8'))
            printf("\tMemory: %s\n\n", memory2);
        else if ((filename[5] == '4') && (filename[6] == '0') && (filename[7] == '9') && (filename[8] == '6'))
            printf("\tMemory: %s\n\n", memory3);
        else
            printf("\tMemory: ERROR\n");
    }
    else if (strlen(filename) >= 10)
    {
        if ((filename[6] == '1') && (filename[7] == '0') && (filename[8] == '2') && (filename[9] == '4'))
            printf ("\tMemory: %s\n\n", memory1);
        else if ((filename[6] == '2') && (filename[7] == '0') && (filename[8] == '4') && (filename[9] == '8'))
            printf("\tMemory: %s\n\n", memory2);
        else if ((filename[6] == '4') && (filename[7] == '0') && (filename[8] == '9') && (filename[9] == '6'))
            printf("\tMemory: %s\n\n", memory3);
        else
            printf("\tMemory: ERROR\n\n");
    }
}
