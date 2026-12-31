#include "queue.h"

Queue waitingQueue;

void initQueue()
{
    waitingQueue.front = NULL;
    waitingQueue.rear = NULL;
    waitingQueue.count = 0;
}

void enqueue(Vehicle *v)
{
    v->next = NULL;

    if(waitingQueue.rear == NULL)
    {
        waitingQueue.front = v;
        waitingQueue.rear = v;
    }
    else
    {
        waitingQueue.rear->next = v;
        waitingQueue.rear = v;
    }

    waitingQueue.count++;
}

Vehicle *dequeueCategory(VehicleType type)
{
    Vehicle *prev = NULL;
    Vehicle *curr = waitingQueue.front;

    while(curr)
    {
        if(curr->type == type)
        {
            if(prev == NULL)
                waitingQueue.front = curr->next;
            else
                prev->next = curr->next;

            if(curr == waitingQueue.rear)
                waitingQueue.rear = prev;

            waitingQueue.count--;

            curr->next = NULL;
            return curr;
        }

        prev = curr;
        curr = curr->next;
    }

    return NULL;
}

void displayQueue()
{
    Vehicle *temp = waitingQueue.front;

    printf("\nWaiting Queue\n");

    while(temp)
    {
        printf("Ticket:%d Vehicle:%s\n",temp->ticket_id,temp->plate_number);

        temp = temp->next;
    }
}
