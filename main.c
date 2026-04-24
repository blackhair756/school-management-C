#include <stdbool.h>
#include <stdio.h>
#include <string.h>

struct person {
    char name[100];
    float assessments;
};
struct lesson ;
struct class {
    char class[100];
};

int main() {
    int quantity_people;
    char less[100];
    bool playing = true;
    char exit[100];
    while (playing) {
        printf("write quantity people in class:\n");
        scanf("%d",&quantity_people);
        struct person p[quantity_people];
        struct class c;
        printf("lesson:\n");
        scanf("%s",less);
        printf("class:\n");
        scanf("%s",c.class);
        for (int i = 0; i < quantity_people; i++) {
            printf("Enter name:\n");
            scanf("%s",p[i].name);
            printf("Enter assessments:\n");
            scanf("%f",&p[i].assessments);
        }
        printf("LIST:\n");
        for (int i = 0; i < quantity_people; i++) {
            printf("%s | %s | %s | %.1f\n", c.class, less, p[i].name, p[i].assessments);
        }
            FILE *file = fopen("person.txt", "w"); // "w" вместо "wb"
            if (file != NULL) {
                for (int i = 0; i < quantity_people; i++) {
                    fprintf(file, "%s | %s | %s | %.1f\n", c.class, less, p[i].name, p[i].assessments);
                }
                fclose(file);
            }
            printf("exit?(yes/no)\n");
            scanf("%s",exit);
            if (strcmp(exit,"yes")==0) {
                playing = false;
            } else {
                playing = true;
            }


        }

        return 0;
    }
