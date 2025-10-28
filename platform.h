#ifndef PLATFORM_H
#define PLATFORM_H

#include<post.h>
typedef struct Platform{
    Post*post_head;
    Post*post_curr;
}Platform;
Platform* createPlatform();
bool addPost(char*username,char*caption);
bool deletePost(int n);
void printPost(Post*post);
Post* viewPost(int n);
Post*currPost();
Post* nextPost();
Post* previousPost();
bool addComment(char*username,char*content);
bool deleteComment(int n);
Comment*viewComments();
bool addReply(char*user_name,char*content,int n);
bool deleteReply(int m,int n);

extern Platform*platform;
#endif