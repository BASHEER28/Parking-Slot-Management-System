#include "parking.h"
#include "queue.h"
#include "ticket.h"
#include "display.h"
int main()
{
    int choice;
    initParkingLot();
    initQueue();
    syncFromFile();
/*    printf("After sync: Occupied = %d\n",
       slots[0].is_occupied);

printf("Vehicle pointer = %p\n",
       (void *)slots[0].parked_vehicle);*/
    while(1)
    {   printf("------------------------------------------------------------------------------------------\n");
        printf("\n1.Park Vehicle");
        printf("\n2.Exit Vehicle");
        printf("\n3.Display Slots");
        printf("\n4.Display Queue");
        printf("\n5.Exit\n");
        printf("------------------------------------------------------------------------------------------\n");
        printf("Enter Choice : ");
        scanf("%d",&choice);
        printf("------------------------------------------------------------------------------------------\n");
        switch(choice)
        {
            case 1:
            {
                Vehicle *v;
                v = malloc(sizeof(Vehicle));
                printf("Enter Vehicle Number : ");
                scanf("%s",v->plate_number);
                printf("1.Bike 2.Car 3.Truck\n");
                scanf("%d",(int *)&v->type);
                v->entry_time = time(NULL);
                v->ticket_id = generateTicket();
                parkVehicle(v);
                saveToFile();
                break;
            }
            case 2:
            {
                //int ticket;
                char ticket[10];
                printf("Enter Ticket ID : ");
                scanf("%s",ticket);
                removeVehicle(ticket);
                saveToFile();
                break;
            }
            case 3:
                displaySlots();
                break;
            case 4:
                displayQueue();
                break;
            case 5:saveToFile();
                exit(0);
        }
    }

    return 0;
}
