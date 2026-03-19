#include <stdio.h>
int main() {
    float pgMarks, writtentestmarks;
    int age, researchExperienceYears;
    int ciscoCertificate, netQualified, researchTopicFinalized;

    printf("Enter PG marks : ");
    scanf("%f", &pgMarks);

    printf("Enter written test marks : ");
    scanf("%f", &writtentestmarks);

    printf("Enter age: ");
    scanf("%d", &age);

    printf("Enter years of research experience: ");
    scanf("%d", &researchExperienceYears);

    printf("Do you have a Cisco certificate? (1 for Yes, 0 for No): ");
    scanf("%d", &ciscoCertificate);

    printf("Are you NET qualified? (1 for Yes, 0 for No): ");
    scanf("%d", &netQualified);

    printf("Have you finalized the research topic? (1 for Yes, 0 for No): ");
    scanf("%d", &researchTopicFinalized);

    if ( pgMarks >= 60 && age>=18&& age <= 30 && researchExperienceYears >= 3 && ciscoCertificate == 1 && writtentestmarks >= 55 && researchTopicFinalized == 1) {
        printf("Research fellowship granted.\n");
    }
    else
        if (researchExperienceYears < 3 && netQualified == 1) {
        printf("Research fellowship granted (NET qualified).\n");
    }
    else
        if (ciscoCertificate == 0) {
        printf("Please refer to the dean of academics.\n");
    }
    else
        if (pgMarks < 60 && pgMarks >= 55) {
        printf("You are waitlisted for the research fellowship.\n");
    }
    else
        if (pgMarks < 55) {
        printf("Research fellowship not granted.\n");
    }
    else
        if (writtentestmarks < 55 && writtentestmarks >= 50) {
        printf("Please refer to the chairman.\n");
    }
    else {
        printf("Research fellowship not granted.\n");
    }

    return 0;
}




















