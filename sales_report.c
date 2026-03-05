#include <stdio.h>
char *months[12] = {"January", "February", "March", "April", "May", "June", "July", "August", "September", "October", "November", "December"};

void monthly_sales_report(float monthly_sales[]) {
    printf("Monthly Sales Report for 2025:\n\n");
    
    printf("%-11s%s\n", "Month", "Sales");
    for (int i = 0; i < 12; i++) {
        printf("%-11s%.2f\n", months[i], monthly_sales[i]);
    }
    printf("\n");
}

void sales_summary_report(float monthly_sales[]) {
    float total_sales = 0;
    float min_sales = monthly_sales[0];
    float max_sales = monthly_sales[0];
    int min_month_index = 0;
    int max_month_index = 0;

    for (int i = 0; i < 12; i++) {
        total_sales += monthly_sales[i];

        if (monthly_sales[i] < min_sales) {
            min_sales = monthly_sales[i];
            min_month_index = i;
        }

        if (monthly_sales[i] > max_sales) {
            max_sales = monthly_sales[i];
            max_month_index = i;
        }
    }

    printf("Sales Summary Report:\n\n");
    printf("Minimum Sales: %.2f (%s)\n", min_sales, months[min_month_index]);
    printf("Maximum Sales: %.2f (%s)\n", max_sales, months[max_month_index]);
    printf("Average Sales: %.2f\n\n", total_sales / 12.0);
}

void six_month_moving_average(float monthly_sales[]) {
    float six_month_averages[7];

    for (int i = 0; i < 7; i++) {
        float six_month_total = 0;

        for (int j = i; j < i + 6; j++) {
            six_month_total += monthly_sales[j];
        }
        six_month_averages[i] = six_month_total / 6.0;
    }

    printf("Six-Month Moving Average Report:\n\n");
    for (int i = 0; i < 7; i++) {
        char range[25];
        sprintf(range, "%s-%s", months[i], months[i + 5]);
        printf("%-17s%.2f\n", range, six_month_averages[i]);
    }
    printf("\n");
}

void sales_report_htol(float monthly_sales[]) {
    char *copy_months[12];
    for (int i = 0; i < 12; i++) {
        copy_months[i] = months[i];
    }

    float copy_monthly_sales[12];
    for (int i = 0; i < 12; i++) {
        copy_monthly_sales[i] = monthly_sales[i];
    }

    for (int i = 0; i < 11; i++) {
        for (int j = i + 1; j < 12; j++) {
            if (copy_monthly_sales[j] > copy_monthly_sales[i]) {
                float temp_sale = copy_monthly_sales[i];
                copy_monthly_sales[i] = copy_monthly_sales[j];
                copy_monthly_sales[j] = temp_sale;

                char *temp_month = copy_months[i];
                copy_months[i] = copy_months[j];
                copy_months[j] = temp_month;
            }
        }
    }

    printf("Sales Report (Hightest to Lowest):\n\n");
    printf("%-11s%s\n", "Month", "Sales");
    for (int i = 0; i < 12; i++) {
        printf("%-11s$%.2f\n", copy_months[i], copy_monthly_sales[i]);
    }
    printf("\n");
}

int main() {
    float monthly_sales[12] = {23458.01, 40112.00, 56011.85, 37820.88, 37904.67, 60200.22, 72400.31, 56210.89, 67230.84, 68233.12, 80950.34, 95225.22};
    printf("\n");
    monthly_sales_report(monthly_sales);
    sales_summary_report(monthly_sales);
    six_month_moving_average(monthly_sales);
    sales_report_htol(monthly_sales);
    return 0;
}