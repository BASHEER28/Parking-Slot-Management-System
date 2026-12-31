#ifndef PARKING_H
#define PARKING_H
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#define TOTAL_SLOTS 10
typedef enum
{
    BIKE = 1,
    CAR,
    TRUCK
} VehicleType;

typedef struct Vehicle
{
    char plate_number[20];
    VehicleType type;
    time_t entry_time;
    int ticket_id;
    struct Vehicle *next;
} Vehicle;

typedef struct
{
    int slot_id;
    VehicleType category;
    int is_occupied;
    Vehicle *parked_vehicle;
} ParkingSlot;

extern ParkingSlot slots[TOTAL_SLOTS];
int findAvailableSlot(VehicleType type);
void removeVehicle(char *);
void parkVehicle(Vehicle *v);
void initParkingLot();
void saveToFile();
void syncFromFile();
#endif
