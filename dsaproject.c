#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    float cgpa;
};

int main() {
    struct Student s[100], temp;
    int n, i, j, choice, key, found;
    
    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) 
    {
        printf("\nEnter roll number, name and CGPA: ");
        scanf("%d %49s %f",
              &s[i].roll, s[i].name, &s[i].cgpa);
    }

    do {
        printf("\n--- Student Record Management ---\n");
        printf("1. Display Records\n");
        printf("2. Sort by Roll Number\n");
        printf("3. Sort by CGPA\n");
        printf("4. Search by Roll Number\n");
        printf("5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) 
        {
            case 1:
                printf("\nRoll\tName\tCGPA\n");
                for (i = 0; i < n; i++)
                    printf("%d\t%s\t%.2f\n",
                           s[i].roll, s[i].name, s[i].cgpa);
                break;

            case 2:
                for (i = 0; i < n - 1; i++) 
                {
                    for (j = 0; j < n - i - 1; j++) 
                    {
                        if (s[j].roll > s[j + 1].roll) 
                        {
                            temp = s[j];
                            s[j] = s[j + 1];
                            s[j + 1] = temp;
                        }
                    }
                }
                printf("Sorted by roll number.\n");
                break;

            case 3:
                for (i = 0; i < n - 1; i++) 
                {
                    for (j = 0; j < n - i - 1; j++) 
                    {
                        if (s[j].cgpa < s[j + 1].cgpa) 
                        {
                            temp = s[j];
                            s[j] = s[j + 1];
                            s[j + 1] = temp;
                        }
                    }
                }
                printf("Sorted by CGPA (highest first).\n");
                break;

            case 4:
                
                for (i = 0; i < n - 1; i++) {
                    for (j = 0; j < n - i - 1; j++) {
                        if (s[j].roll > s[j + 1].roll) {
                            temp = s[j];
                            s[j] = s[j + 1];
                            s[j + 1] = temp;
                        }
                    }
                }

                printf("Enter roll number to search: ");
                scanf("%d", &key);

                {
                    int low = 0, high = n - 1;
                    found = 0;

                    while (low <= high) {
                        int mid = (low + high) / 2;

                        if (s[mid].roll == key) {
                            printf("Student Found!\n");
                            printf("Roll: %d, Name: %s, CGPA: %.2f\n",
                                   s[mid].roll,
                                   s[mid].name,
                                   s[mid].cgpa);
                            found = 1;
                            break;
                        } else if (s[mid].roll < key) {
                            low = mid + 1;
                        } else {
                            high = mid - 1;
                        }
                    }

                    if (!found)
                        printf("Student not found.\n");
                }
                break;

            case 5:
                printf("Exiting program.\n");
                break;

            default:
                printf("Invalid choice.\n");
        }
    } while (choice != 5);

    return 0;
}