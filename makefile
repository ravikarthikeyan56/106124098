# ===== Makefile =====
CC = gcc
CFLAGS = -Wall -g
TARGET = social_media
SRCS = main.c platform.c post.c comment.c reply.c
OBJS = $(SRCS:.c=.o)
$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJS)
%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@
clean:
	rm -f $(OBJS) $(TARGET)
.PHONY: clean
