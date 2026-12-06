#include <stdio.h>
#include <string.h>

int main() {
    char symptom[50];
    int flu = 0, malaria = 0, pneumonia = 0;

    printf("=== Simple Disease Diagnosis Expert System ===\n");
    printf("Enter symptoms one by one (type 'done' to finish):\n");

    while (1) {
        printf("Symptom: ");
        scanf("%s", symptom);

        if (strcmp(symptom, "done") == 0) {
            break;
        }

        // Match symptoms to diseases
        if (strcmp(symptom, "fever") == 0) {
            flu++;
            malaria++;
            pneumonia++;
        } else if (strcmp(symptom, "cough") == 0) {
            flu++;
            pneumonia++;
        } else if (strcmp(symptom, "bodyache") == 0) {
            flu++;
        } else if (strcmp(symptom, "runny_nose") == 0) {
            flu++;
        } else if (strcmp(symptom, "chills") == 0) {
            malaria++;
        } else if (strcmp(symptom, "sweating") == 0) {
            malaria++;
        } else if (strcmp(symptom, "headache") == 0) {
            malaria++;
        } else if (strcmp(symptom, "chest_pain") == 0) {
            pneumonia++;
        } else if (strcmp(symptom, "shortness_of_breath") == 0) {
            pneumonia++;
        } else {
            printf("Symptom not recognized in database.\n");
        }
    }

    printf("\n=== Diagnosis Result ===\n");
    if (flu >= 2) {
        printf("You may have Flu.\n");
    }
    if (malaria >= 2) {
        printf("You may have Malaria.\n");
    }
    if (pneumonia >= 2) {
        printf("You may have Pneumonia.\n");
    }
    if (flu < 2 && malaria < 2 && pneumonia < 2) {
        printf("No clear diagnosis based on given symptoms.\n");
    }
    printf("\nLAB NO:III(1)\tNAME:Grishma Shrestha\tRoll No:14");
    return 0;
}

