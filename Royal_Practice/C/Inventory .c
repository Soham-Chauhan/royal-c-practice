#include <stdio.h>
#include <string.h>

struct Product
{
    int id;
    char name[50];
    char category[30];
    int qty;
    float price;
    int active;   // 1 = available, 0 = deleted
};

struct Product p[50];
int count = 0;

/* ---------- LOGIN ---------- */
int login()
{
    char user[20], pass[20];
    int i;

    for(i = 1; i <= 3; i++)
    {
        printf("\nUsername: ");
        scanf("%s", user);
        printf("Password: ");
        scanf("%s", pass);

        if(strcmp(user, "admin") == 0 && strcmp(pass, "1234") == 0)
        {
            printf("\nLogin Successful\n");
            return 1;
        }
        else
        {
            printf("Wrong credentials (%d attempts left)\n", 3 - i);
        }
    }

    printf("\nAccess Denied. Exiting program...\n");
    return 0;
}

/* ---------- ADD PRODUCT ---------- */
void addProduct()
{
    printf("\nEnter Product ID: ");
    scanf("%d", &p[count].id);

    printf("Enter Product Name: ");
    scanf("%s", p[count].name);

    printf("Enter Category: ");
    scanf("%s", p[count].category);

    printf("Enter Quantity: ");
    scanf("%d", &p[count].qty);

    printf("Enter Price: ");
    scanf("%f", &p[count].price);

    p[count].active = 1;
    count++;

    printf("Product Added Successfully\n");
}

/* ---------- DISPLAY ---------- */
void showProducts()
{
    int i, found = 0;

    printf("\nID\tName\tCategory\tQty\tPrice\n");

    for(i = 0; i < count; i++)
    {
        if(p[i].active == 1)
        {
            printf("%d\t%s\t%s\t\t%d\t%.2f\n",
                   p[i].id, p[i].name, p[i].category,
                   p[i].qty, p[i].price);
            found = 1;
        }
    }

    if(found == 0)
        printf("No Products Available\n");
}

/* ---------- SEARCH ---------- */
void searchProduct()
{
    int id, i;

    printf("\nEnter Product ID to search: ");
    scanf("%d", &id);

    for(i = 0; i < count; i++)
    {
        if(p[i].id == id && p[i].active == 1)
        {
            printf("\nID: %d", p[i].id);
            printf("\nName: %s", p[i].name);
            printf("\nCategory: %s", p[i].category);
            printf("\nQuantity: %d", p[i].qty);
            printf("\nPrice: %.2f\n", p[i].price);
            return;
        }
    }

    printf("Product Not Found\n");
}

/* ---------- SORT ---------- */
void sortByPrice()
{
    int i, j;
    struct Product temp;

    for(i = 0; i < count - 1; i++)
    {
        for(j = i + 1; j < count; j++)
        {
            if(p[i].price > p[j].price)
            {
                temp = p[i];
                p[i] = p[j];
                p[j] = temp;
            }
        }
    }

    printf("Products Sorted by Price\n");
}

/* ---------- UPDATE ---------- */
void updateProduct()
{
    int id, i;

    printf("\nEnter Product ID to update: ");
    scanf("%d", &id);

    for(i = 0; i < count; i++)
    {
        if(p[i].id == id && p[i].active == 1)
        {
            printf("New Name: ");
            scanf("%s", p[i].name);

            printf("New Category: ");
            scanf("%s", p[i].category);

            printf("New Quantity: ");
            scanf("%d", &p[i].qty);

            printf("New Price: ");
            scanf("%f", &p[i].price);

            printf("Product Updated Successfully\n");
            return;
        }
    }

    printf("Product Not Found\n");
}

/* ---------- DELETE ---------- */
void deleteProduct()
{
    int id, i;

    printf("\nEnter Product ID to delete: ");
    scanf("%d", &id);

    for(i = 0; i < count; i++)
    {
        if(p[i].id == id && p[i].active == 1)
        {
            p[i].active = 0;
            printf("Product Deleted Successfully\n");
            return;
        }
    }

    printf("Product Not Found\n");
}


int main()
{
    int choice;

    if(login() == 0)
        return 0;

    do
    {
        printf("\n===== PRODUCT INVENTORY MANAGEMENT =====");
        printf("\n1. Add Product");
        printf("\n2. Display All Products");
        printf("\n3. Search Product by ID");
        printf("\n4. Sort Products by Price");
        printf("\n5. Update Product By ID");
        printf("\n6. Delete Product By ID");
        printf("\n0. Exit");
        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1: addProduct(); 
                    break;
            case 2: showProducts(); 
                    break;
            case 3: searchProduct(); 
                    break;
            case 4: sortByPrice(); 
                    break;
            case 5: updateProduct(); 
                    break;
            case 6: deleteProduct(); 
                    break;
            case 0: printf("Program Ended\n"); 
                    break;
            default: printf("Invalid Choice\n");
        }
    }
    while(choice != 0);

    return 0;
}
