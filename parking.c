#include "parking.h"
#include "queue.h"
#include "ticket.h"
#include "billing.h"

ParkingSlot slots[TOTAL_SLOTS];
void initParkingLot()
{
    int i;
    for(i=0;i<4;i++)
    {
        slots[i].slot_id = i + 1;
        slots[i].category = BIKE;
        slots[i].is_occupied = 0;
    }
    for(i=4;i<8;i++)
    {
        slots[i].slot_id = i + 1;
        slots[i].category = CAR;
        slots[i].is_occupied = 0;
    }
    for(i=8;i<10;i++)
    {
        slots[i].slot_id = i + 1;
        slots[i].category = TRUCK;
        slots[i].is_occupied = 0;
    }
}
int findAvailableSlot(VehicleType type)
{
    int i;
    for(i=0;i<TOTAL_SLOTS;i++)
    {
        if(slots[i].category == type && slots[i].is_occupied == 0)
        {
            return i;
        }
    }
    return -1;
}
void parkVehicle(Vehicle *v)
{
    int pos;
    pos = findAvailableSlot(v->type);
    if(pos == -1)
    {
        enqueue(v);
        printf("Vehicle Added To Waiting Queue\n");
        return;
    }
    slots[pos].is_occupied = 1;
    slots[pos].parked_vehicle = v;
    printTicket(v);
    printf("Allocated Slot %d\n",slots[pos].slot_id);
}
void removeVehicle(char *ptr)
{
    int i;
    for(i=0;i<TOTAL_SLOTS;i++)
    {
        if((slots[i].is_occupied &&(slots[i].parked_vehicle->ticket_id == atoi(ptr)))||
        (slots[i].is_occupied && (!(strcmp(slots[i].parked_vehicle->plate_number,ptr)))))
        {
            Vehicle *v;

            Vehicle *nextVehicle;
            double amount;

            v = slots[i].parked_vehicle;

            amount = calculateBill(v);

            printReceipt(v,amount);

            slots[i].is_occupied = 0;

            slots[i].parked_vehicle = NULL;

            nextVehicle =dequeueCategory(slots[i].category);

            if(nextVehicle)
            {
                nextVehicle->entry_time =time(NULL);

                nextVehicle->ticket_id =generateTicket();

                slots[i].is_occupied = 1;
                slots[i].parked_vehicle =nextVehicle;

                printf("Waiting Vehicle Assigned To Slot %d\n",slots[i].slot_id);
            }

            free(v);

            return;
        }
    }

    printf("Invalid vehicle number\n");
}
