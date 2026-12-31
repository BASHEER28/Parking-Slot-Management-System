#include "parking.h"

typedef struct
{
    Vehicle *front;
    Vehicle *rear;
    int count;
} Queue;

extern Queue waitingQueue;

void initQueue();
void enqueue(Vehicle *v);
Vehicle *dequeueCategory(VehicleType type);
void displayQueue();
