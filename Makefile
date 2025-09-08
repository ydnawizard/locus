CC=gcc
TARGET = test
SRCS = src/main.c
OBJS = $(SRCS:.c=.o)


VULKAN_SDK ?= /home/andy/vulkan/1.4.321.1

CFLAGS = -Wall -g $(shell pkg-config vulkan  --cflags) $(shell pkg-config cglm --cflags)
LDFLAGS = -lSDL3 $(shell pkg-config vulkan --libs) $(shell pkg-config cglm --libs)

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(LDFLAGS) $^ -o $@

%.o:%.c
	$(CC) $(CFLAGS) $(LDFLAGS) -c $^ -o $@

clean:
	rm -f $(OBJS) $(TARGET)
