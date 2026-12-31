#include "billing.h"
#include <math.h>

#define BIKE_RATE   2.0
#define CAR_RATE    5.0
#define TRUCK_RATE 10.0

double calculateBill(Vehicle *v)
{
    time_t exit_time;
    double seconds;
    double hours;
    double rate;

    exit_time = time(NULL);

    seconds = difftime(exit_time,v->entry_time);
    hours = ceil(seconds / 3600.0);

    if(hours < 1)
        hours = 1;

    switch(v->type)
    {
        case BIKE:
            rate = BIKE_RATE;
            break;

        case CAR:
            rate = CAR_RATE;
            break;

        case TRUCK:
            rate = TRUCK_RATE;
            break;
    }

    return hours * rate;
}

void printReceipt(Vehicle *v,double amount)
{
    printf("\n=================================\n");
    printf("EXIT RECEIPT\n");
    printf("=====================\n");
    printf("Ticket ID : %d\n",v->ticket_id);
    printf("Vehicle   : %s\n",v->plate_number);
    printf("Amount    : %.2lf\n",amount);

    printf("====================================\n");
}
