#ifndef POST_H
#define POST_H

#include"comment.h"
typedef struct Post{
    char username_p[200];
    char caption[200];
    Comment* comment_head;
    struct Post*next_p;
    struct Post*prev_p;
}Post;
Post*createPost(char*username,char*caption);



#endif