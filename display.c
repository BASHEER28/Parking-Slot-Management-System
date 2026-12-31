#include "display.h"
#include "parking.h"

void displaySlots()
{
    int i;

    printf("\nParking Status\n\n");

    for(i=0;i<TOTAL_SLOTS;i++)
    {
        printf("Slot %d : ",slots[i].slot_id);

        if(slots[i].is_occupied)
        {
            printf("Occupied (%s)   ticketID:%d\n",slots[i].parked_vehicle->plate_number,slots[i].parked_vehicle->ticket_id);
        }
        else
        {
            printf("Empty\n");
        }
    }
}
