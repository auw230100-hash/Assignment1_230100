#include <stdio.h>
#include <cs50.h>
#include <math.h>


int main(){
            int total  = get_int("Total classes: ");
            int attended  = get_int("Attended classes: ");

            float attendance = (float)attended / total * 100;


            printf("Attendance: %.2f%%\n", attendance);



            if(attendance >= 75){
                printf("Status:Allowed to sit on exam\n");
            }
            else{
                printf("Status:Not Allowed to sit on exam\n");

            int required_total = ceil(0.75 * total);
            int needed = required_total - attended;

            printf("You needed to attend %i more classes.\n", needed);
    }
}
