#include "messages.h"
#include "mem.h"
#include <string.h>

static pinc_message *message_new(pinc_message_kind kind)
{
  pinc_message *m = xmalloc(sizeof *m);
  memset(m, 0, sizeof *m);
  m->kind = kind;
  return m;
}
pinc_message *pinc_message_user(const char *content)
{
  pinc_message *m = message_new(PINC_MESSAGE_USER);
  m->as.user.content = xstrdup(content);
  return m;
}

