#ifndef COMMENTS_H
#define COMMENTS_H

#include "reply.h"
typedef struct Comment{
    char username_c[200];
    char content_c[200];
    Reply*reply_head;
    struct Comment* next_c;
}Comment;
Comment*createComment(char*username,char*content);

#endif