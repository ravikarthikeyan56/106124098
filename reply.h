#ifndef REPLY_H
#define REPLY_H
#include<stdio.h>
#include<stdbool.h>
#include<stdlib.h>
#include<string.h>
typedef struct Reply{
    char username_r[200];
    char content_r[200];
    struct Reply*next_r;
}Reply;
Reply*createReply(char*username,char*content);

#endif