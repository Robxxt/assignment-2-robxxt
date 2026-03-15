CROSS_COMPILE?=
CC=$(CROSS_COMPILE)gcc
TARGET=writer
SRC=writer.c

all : $(TARGET)

writer : $(SRC)
	$(CC) $(SRC) -o $(TARGET)

clean:
	rm -f  $(TARGET)
