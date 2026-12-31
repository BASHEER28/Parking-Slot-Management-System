parking :main.o parking.o queue.o ticket.o billing.o display.o save.o syncfile.o savensync.o
	cc main.o parking.o queue.o ticket.o billing.o display.o save.o syncfile.o savensync.o -o parking -lm

main.o:main.c
	gcc -c main.c
parking.o :parking.c
	gcc -c parking.c
queue.o:queue.c
	gcc -c queue.c
ticket.o:ticket.c
	gcc -c ticket.c
billing.o:billing.c
	gcc -c billing.c
display.o:display.c
	gcc -c display.c
save.o:save.c
	gcc -c save.c
syncfile.o:syncfile.c
	gcc -c syncfile.c
savensync.o:savensync.c
	gcc -c savensync.c
