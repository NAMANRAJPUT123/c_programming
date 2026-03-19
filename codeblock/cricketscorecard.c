
#include<stdio.h>
int main(){
    int runs = 0;
    int batsman_1_runs = 0, batsman_2_runs = 0;
    int extra = 0, ball_count = 0;
    int num, striker = 1;
    while (ball_count < 6 && num != -1 ){
        printf("Enter num (1-6 for runs, 7 no ball, 8 for wide, 9 for legbye, -1 for out): ");
        scanf("%d", &num);
        switch (num) {
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
                if (striker==1)
                    batsman_1_runs += num;
                else
                    batsman_2_runs += num;

                runs += num;
                ball_count++;
                if (num % 2 == 1)
                    striker = !striker;
                break;
            case 7:
                 printf("It is no ball, you can hit freely\n");
                 printf("Enter runs scored or -1 for runout: ");
                 scanf("%d", &num);
                 if (num==-1)
                    printf("RunOut\n");

                 else{
                 if (striker == 1) {
                     batsman_1_runs += num;
                 }
                 else {
                     batsman_2_runs += num;
                 }
                 runs += num;
                 if (num % 2 == 1)
                    striker = !striker;
                 }
                 extra += 1;
                 break;
            case 8:
                 printf("It is wide\n");
                 printf("Enter runs scored(beside 1 wide run) or -1 for out : ");
                 scanf("%d", &num);
                 if (num==-1)
                    printf("RunOut\n");

                 else{
                 if (striker == 1) {
                     batsman_1_runs += num;
                 }
                 else {
                     batsman_2_runs += num;
                 }
                 runs += num;
                 if (num % 2 == 1)
                    striker = !striker;
                 }
                 extra += 1;
                 break;
            case 9:
                 printf("It is legbye, you can take runs\n");
                 printf("Enter runs scored : ");
                 scanf("%d", &num);
                 if (striker == 1) {
                     batsman_1_runs += num;
                 }
                 else {
                     batsman_2_runs += num;
                 }
                 if (num % 2 == 1)
                    striker = !striker;
                 runs += num;
                 extra += 1;
                 ball_count++;
                 break;
            case -1:
                 printf("Out\n");
                 ball_count++;
                 break;
            default:
                printf("Invalid input\n");
                break;
         }
        int total_runs = runs + extra;
        int total_ball_count = ball_count;

        printf("Total runs scored by the team: %d\n", total_runs);
        printf("Runs scored by batsman 1: %d\n", batsman_1_runs);
        printf("Runs scored by batsman 2: %d\n", batsman_2_runs);
        printf("Extra runs: %d\n", extra);
        printf("Total ball count: %d\n", total_ball_count);
        }
        return 0;
}
}


























































