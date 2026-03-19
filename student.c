#include<stdio.h>
#include<String.h>
#define MAX 100
struct student{
    int id;
    float percentage;
    char branch[20];
}student;
void bubbleSort(struct student s[],int n){
    struct student temp;
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(s[j].percentage<s[j+1].percentage){
                temp = s[j];
                s[j]= s[j+1];
                s[j+1] = temp;
            }
        }
    }
}
int main(){
    int n;
    printf("Enter total no of students : ");
    scanf("%d",&n);
    struct student s[MAX];
    int maxSeats = n*0.2;
    int CSE = 0,IT=0,DS=0,ECE=0,MECH=0;
    for(int i=0;i<n;i++){
        s[i].id = i+1;
        printf("Enter percentage of student %d : ",s[i].id);
        scanf("%f",&s[i].percentage);
        strcpy(s[i].branch,"Not Allocated");
    }
    bubbleSort(s,n);
    for(int i=0;i<n;i++){
        if(CSE<maxSeats){
            strcpy(s[i].branch,"CSE");
            CSE++;
        }
        else if(IT<maxSeats){
            strcpy(s[i].branch,"IT");
            IT++;
        }
        else if(DS<maxSeats){
            strcpy(s[i].branch,"DS");
            DS++;
        }
        else if(ECE<maxSeats){
            strcpy(s[i].branch,"ECE");
            ECE++;
        }
        else if(MECH<maxSeats){
            strcpy(s[i].branch,"MECH");
            MECH++;
        }
    }
    printf("ID\tPERCENTAGE\tBRANCH ALLOCATED\n");
    for(int i=0;i<n;i++){
        printf("%d\t%.2f\t\t%s\n",s[i].id,s[i].percentage,s[i].branch);
    }
    return 0;
}