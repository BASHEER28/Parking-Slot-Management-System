#include"parking.h"
#include"queue.h"
typedef struct
{
    char plate_number[20];
    VehicleType type;
    time_t entry_time;
    int ticket_id;
} Record;
void saveToFile(void)
{
    FILE *fp = fopen("parking.dat", "wb");
    Record r;
    Vehicle *v;
    int i, count = waitingQueue.count;

    if(!fp) return;

    for(i = 0; i < TOTAL_SLOTS; i++)
    {
        v = slots[i].parked_vehicle;

        fwrite(&slots[i].is_occupied, sizeof(int), 1, fp);

        if(v)
        {
            r = (Record){{0}, v->type, v->entry_time, v->ticket_id};
            strcpy(r.plate_number, v->plate_number);
            fwrite(&r, sizeof(r), 1, fp);
        }
    }

    fwrite(&count, sizeof(int), 1, fp);

    for(v = waitingQueue.front; v; v = v->next)
    {
        r = (Record){{0}, v->type, v->entry_time, v->ticket_id};
        strcpy(r.plate_number, v->plate_number);
        fwrite(&r, sizeof(r), 1, fp);
    }

    fclose(fp);
}
void syncFromFile(void)
{
    FILE *fp = fopen("parking.dat", "rb");
    Record r;
    Vehicle *v;
    int i, occupied, count;

    if(!fp) return;

    for(i = 0; i < TOTAL_SLOTS; i++)
    {
        if(fread(&occupied, sizeof(int), 1, fp) != 1)
            goto done;

        if(occupied)
        {
            if(fread(&r, sizeof(r), 1, fp) != 1)
                goto done;

            v = malloc(sizeof(Vehicle));
            if(!v) goto done;

            memcpy(v->plate_number, r.plate_number, 20);
            v->plate_number[19] = '\0';
            v->type = r.type;
            v->entry_time = r.entry_time;
            v->ticket_id = r.ticket_id;
            v->next = NULL;

            slots[i].parked_vehicle = v;
            slots[i].is_occupied = 1;
        }
    }

    if(fread(&count, sizeof(int), 1, fp) != 1)
        goto done;

    while(count-- > 0)
    {
        if(fread(&r, sizeof(r), 1, fp) != 1)
            break;

        v = malloc(sizeof(Vehicle));
        if(!v) break;

        memcpy(v->plate_number, r.plate_number, 20);
        v->plate_number[19] = '\0';
        v->type = r.type;
        v->entry_time = r.entry_time;
        v->ticket_id = r.ticket_id;
        v->next = NULL;

        enqueue(v);
    }

done:
    fclose(fp);
/*    printf("Restoring: %s Ticket: %d\n",
       r.plate_number, r.ticket_id);*/
}
