#include "ticket.h"

static int ticket_counter = 1001;

int generateTicket()
{
    return ticket_counter++;
}

void printTicket(Vehicle *v)
{
    printf("\n=====================\n");
    printf("ENTRY TICKET\n");
    printf("=====================\n");
    printf("Ticket ID : %d\n",v->ticket_id);
    printf("Vehicle   : %s\n",v->plate_number);
    printf("Entry Time: %s",ctime(&v->entry_time));
}
