#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX_PATIENTS 1000
#define PASSWORD1 232
#define PASSWORD2 223
#define PASSWORD3 222
#define PASSWORD4 836
#define PASSWORD5 596

struct Patient {
    char name[50];
    int age;
    char gender[10];
    char bloodGroup[10];
    char contact[20];
    char disease[50];
    char doctor[50];
    char doctorContact[20];
};

struct Patient patients[MAX_PATIENTS];
int patientCount = 0;

// Function to display header
void showHeader() {
    #ifdef _WIN32
        system("cls");
    #else
        system("clear");
    #endif

    printf("=========================================\n");
    printf("       Patient Records Management\n");
    printf("=========================================\n\n");
}

// Login Function
int loginSystem() {
    int pass;
    printf("=========================================\n");
    printf("           Login Required\n");
    printf("=========================================\n");
    printf("Enter Password: ");
    scanf("%d", &pass);

    if (pass == PASSWORD1 ||pass == PASSWORD2 ||pass == PASSWORD3 ||pass == PASSWORD4 ||pass == PASSWORD5) {
        printf("\nLogin Successful!\n");
        return 1;
    } else {
        printf("\nWrong Password! Access Denied.\n");
        return 0;
    }
}

// Save all patients to file
void savePatientsToFile() {
    FILE *fp = fopen("patients.txt", "w");
    if (fp == NULL) {
        printf("Error opening file for saving!\n");
        return;
    }

    for (int i = 0; i < patientCount; i++) {
        fprintf(fp, "%s;%d;%s;%s;%s;%s;%s;%s\n",
                patients[i].name,
                patients[i].age,
                patients[i].gender,
                patients[i].bloodGroup,
                patients[i].contact,
                patients[i].disease,
                patients[i].doctor,
                patients[i].doctorContact);
    }

    fclose(fp);
}

// Load patients from file
void loadPatientsFromFile() {
    FILE *fp = fopen("patients.txt", "r");
    if (fp == NULL) {
        return;
    }

    patientCount = 0;
    while (fscanf(fp, "%49[^;];%d;%9[^;];%9[^;];%19[^;];%49[^;];%49[^;];%19[^\n]\n",
                  patients[patientCount].name,
                  &patients[patientCount].age,
                  patients[patientCount].gender,
                  patients[patientCount].bloodGroup,
                  patients[patientCount].contact,
                  patients[patientCount].disease,
                  patients[patientCount].doctor,
                  patients[patientCount].doctorContact) == 8)
    {
        patientCount++;
    }

    fclose(fp);
}

// Add new patient
void addPatient() {
    showHeader();
    if (patientCount >= MAX_PATIENTS) {
        printf("Patient list is full!\n");
        return;
    }

    printf("Enter name: ");
    scanf(" %[^\n]", patients[patientCount].name);
    printf("Enter age: ");
    scanf("%d", &patients[patientCount].age);
    printf("Enter gender: ");
    scanf(" %[^\n]", patients[patientCount].gender);
    printf("Enter blood group: ");
    scanf(" %[^\n]", patients[patientCount].bloodGroup);
    printf("Enter contact number: ");
    scanf(" %[^\n]", patients[patientCount].contact);

    char hasHistory;
    printf("Any previous medical history? (y/n): ");
    scanf(" %c", &hasHistory);

    if (hasHistory == 'y' || hasHistory == 'Y') {
        printf("Enter disease: ");
        scanf(" %[^\n]", patients[patientCount].disease);
        printf("Enter doctor name: ");
        scanf(" %[^\n]", patients[patientCount].doctor);
        printf("Enter doctor contact: ");
        scanf(" %[^\n]", patients[patientCount].doctorContact);
    } else {
        strcpy(patients[patientCount].disease, "No previous history");
        strcpy(patients[patientCount].doctor, "-");
        strcpy(patients[patientCount].doctorContact, "-");
    }

    patientCount++;
    savePatientsToFile();
    printf("\nPatient added successfully!\n");
}

// Display all patients
void displayPatients() {
    showHeader();
    if (patientCount == 0) {
        printf("No patient records available.\n");
        return;
    }

    for (int i = 0; i < patientCount; i++) {
        printf("\nPatient #%d\n", i + 1);
        printf("Name: %s\n", patients[i].name);
        printf("Age: %d\n", patients[i].age);
        printf("Gender: %s\n", patients[i].gender);
        printf("Blood Group: %s\n", patients[i].bloodGroup);
        printf("Contact: %s\n", patients[i].contact);
        printf("Disease: %s\n", patients[i].disease);
        printf("Doctor: %s\n", patients[i].doctor);
        printf("Doctor Contact: %s\n", patients[i].doctorContact);
    }
}

// Search by name/contact/disease
void searchPatient() {
    showHeader();
    int choice;
    printf("Search by:\n");
    printf("1. Name\n");
    printf("2. Contact\n");
    printf("3. Disease\n");
    printf("4. Blood Group\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    char query[50];
    printf("Enter search term: ");
    scanf(" %[^\n]", query);

    int found = 0;
    for (int i = 0; i < patientCount; i++) {
        if ((choice == 1 && strcmp(patients[i].name, query) == 0) ||
            (choice == 2 && strcmp(patients[i].contact, query) == 0) ||
            (choice == 3 && strcmp(patients[i].disease, query) == 0) ||
            (choice == 4 && strcmp(patients[i].bloodGroup, query) == 0))
        {
            printf("\nPatient Found:\n");
            printf("Name: %s\n", patients[i].name);
            printf("Age: %d\n", patients[i].age);
            printf("Gender: %s\n", patients[i].gender);
            printf("Blood Group: %s\n", patients[i].bloodGroup);
            printf("Contact: %s\n", patients[i].contact);
            printf("Disease: %s\n", patients[i].disease);
            printf("Doctor: %s\n", patients[i].doctor);
            printf("Doctor Contact: %s\n", patients[i].doctorContact);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("No patient found with the given information.\n");
    }
}

// Update patient info
void updatePatient() {
    showHeader();
    char contact[20];
    printf("Enter contact number of the patient to update: ");
    scanf(" %[^\n]", contact);

    int found = 0;
    for (int i = 0; i < patientCount; i++) {
        if (strcmp(patients[i].contact, contact) == 0) {
            printf("Enter new name: ");
            scanf(" %[^\n]", patients[i].name);
            printf("Enter new age: ");
            scanf("%d", &patients[i].age);
            printf("Enter new gender: ");
            scanf(" %[^\n]", patients[i].gender);
            printf("Enter new blood group: ");
            scanf(" %[^\n]", patients[i].bloodGroup);

            char hasHistory;
            printf("Any previous medical history? (y/n): ");
            scanf(" %c", &hasHistory);

            if (hasHistory == 'y' || hasHistory == 'Y') {
                printf("Enter disease: ");
                scanf(" %[^\n]", patients[i].disease);
                printf("Enter doctor name: ");
                scanf(" %[^\n]", patients[i].doctor);
                printf("Enter doctor contact: ");
                scanf(" %[^\n]", patients[i].doctorContact);
            } else {
                strcpy(patients[i].disease, "No previous history");
                strcpy(patients[i].doctor, "-");
                strcpy(patients[i].doctorContact, "-");
            }

            savePatientsToFile();
            printf("\nPatient record updated successfully!\n");
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Patient not found!\n");
    }
}

// Main menu
int main() {
    if (!loginSystem()) {
        return 0;
    }

    loadPatientsFromFile();

    int choice;
    do {
        showHeader();
        printf("1. Add Patient\n");
        printf("2. Display All Patients\n");
        printf("3. Search Patient\n");
        printf("4. Update Patient\n");
        printf("5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addPatient(); break;
            case 2: displayPatients(); break;
            case 3: searchPatient(); break;
            case 4: updatePatient(); break;
            case 5:
                showHeader();
                printf("Saving records & exiting program.\n");
                savePatientsToFile();
                break;
            default:
                printf("Invalid choice. Try again.\n");
        }

        if (choice != 5) {
            printf("\nPress Enter to continue...");
            getchar();
            getchar();
        }

    } while (choice != 5);

    return 0;
}

