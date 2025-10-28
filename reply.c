#include "reply.h"
Reply*createReply(char*username,char*content){
    Reply*reply=(Reply*)malloc(sizeof(Reply));
    strcpy(reply->username_r,username);
    strcpy(reply->content_r,content);
    reply->next_r=NULL;
    return reply;
}