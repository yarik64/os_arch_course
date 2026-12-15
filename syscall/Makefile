###############################
#####   PROJECT SYSCALL   #####
###############################


CC=gcc

SOURCES = call1.c call2.c
OBJECTS = $(SOURCES:.c=.o)
TARGETS = $(SOURCES:.c=)

CFLAGS += -o3
CFLAGS += -c

all: $(TARGETS)

$(TARGETS): %:%.o
	$(CC) -o $@ $^

%.o: %.c
	$(CC) $(CFLAGS) $(CPPFLAGS) -o $@ $^

clean:
	$(RM) $(wildcard ./*~ $(TARGETS) $(OBJECTS))

