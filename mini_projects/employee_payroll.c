#include <stdio.h>

int main() {
    int hours[7];
    int i;
    float totalSalary = 0, dailyPay, overtimeHours;

    printf("Enter working hours for 7 days:\n");

    for (i = 0; i < 7; i++) {
        printf("Day %d: ", i + 1);
        scanf("%d", &hours[i]);

        if (hours[i] > 8) {
            overtimeHours = hours[i] - 8;
            dailyPay = (8 * 100) + (overtimeHours * 2 * 100);
        } else {
            dailyPay = hours[i] * 100;
        }

        totalSalary += dailyPay;
    }

    printf("\n----- Weekly Payroll Summary -----\n");
    for (i = 0; i < 7; i++) {
        float overtime = (hours[i] > 8) ? hours[i] - 8 : 0;
        printf("Day %d: Worked %d hrs (OT: %.0f hrs)\n", i + 1, hours[i], overtime);
    }

    printf("----------------------------------\n");
    printf("Total Weekly Salary: Rs %.2f\n", totalSalary);
    printf("----------------------------------\n");

    return 0;
}
