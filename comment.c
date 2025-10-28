#include "comment.h"
#include "reply.h"
Comment*createComment(char*username,char*content){
    Comment*comment=(Comment*)malloc(sizeof(Comment));
    strcpy(comment->content_c,content);
    strcpy(comment->username_c,username);
    comment->reply_head=NULL;
    comment->next_c=NULL;
    return comment;
}