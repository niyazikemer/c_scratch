#ifndef PINC_AGENT_MESSAGES_H
#define PINC_AGENT_MESSAGES_H


typedef enum {
 PINC_MESSAGE_USER
} pinc_message_kind;

typedef struct {
  char* content;
} pinc_user_message;

typedef struct pinc_message {
  pinc_message_kind kind;
  union {
    pinc_user_message user;
  } as;
} pinc_message;

pinc_message *pinc_message_user(const char* content);

#endif

