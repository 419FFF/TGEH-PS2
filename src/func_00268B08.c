#include "common.h"

typedef struct Node_268
{
  char pad0[0x40];
  void *(*open)();
  void (*close)(void *);
  char pad48[0x58 - 0x48];
  struct Node_268 *parent;
} Node_268;
extern Node_268 *D_002DCE50;
extern s32 func_00289860(char *, s32);
extern s32 func_00289BE0(s32);
extern s32 func_002898C8(s32, char *, s32);
extern s32 func_00289B10(s32);
extern u32 strlen(const char *);
extern Node_268 *func_00268870(Node_268 *, char *);
extern Node_268 *func_002687E0(Node_268 *, char *);

void func_00268B08(char *path, void *root)
{
  char line[2048];
  char *args[512];
  void *stack[100];
  s32 file;
  s32 depth;
  Node_268 *node;
  Node_268 *entry;
  Node_268 *child;
  s32 i;
  s32 paren;
  s32 n;
  char *p;
  char *q;
  char *s;
  depth = 1;
  file = func_00289860(path, 0);
  node = D_002DCE50;
  stack[0] = root;
  while (!func_00289BE0(file))
  {
    i = 0;
    paren = -1;
    while (!func_00289BE0(file))
    {
      func_002898C8(file, &line[i], 1);
      if ((line[i] == '(') && (paren == (-1)))
      {
        paren = i;
      }
      if (line[i] == '\r')
      {
        line[i] = 0;
        break;
      }
      if (((line[i] != '\n') && ((line[i] != '\t') || (paren != (-1)))) && ((line[i] != ' ') || (paren != (-1))))
      {
        i++;
      }
      line[i] = 0;
    }

    if ((strlen(line) == 0) || (line[0] == '{'))
    {
      continue;
    }
    if (line[0] == '}')
    {
      if (node->close)
      {
        node->close(stack[depth - 1]);
      }
      depth--;
      node = node->parent;
    }
    else
      if ((line[0] == '/') && (line[1] == '/'))
    {
    }
    else
      if (paren >= 0)
    {
      s = &line[paren];
      *s = 0;
      entry = func_00268870(node, line);
      if (entry)
      {
        line[strlen(s + 1) + paren] = 0;
        p = &line[paren + 1];
        n = 0;
        for (;;)
        {
          while ((*p) == ' ')
          {
            p++;
          }

          if ((*p) == '{')
          {
            p++;
            args[n++] = p;
            while ((*p) && ((*p) != '}'))
            {
              p++;
            }

            *p = 0;
            p++;
            while ((*p) == ' ')
            {
              p++;
            }

            if (((*p) == ')') || (!(*p)))
            {
              break;
            }
            p++;
          }
          else
          {
            q = p;
            args[n++] = p;
            while ((((*p) != ',') && ((*p) != ')')) && (*p))
            {
              if ((*p) != ' ')
              {
                q = p;
              }
              p++;
            }

            if (((*p) == ')') || (!(*p)))
            {
              q[1] = 0;
              break;
            }
            q[1] = 0;
            p++;
          }
        }

        args[n] = 0;
        if (entry->open)
        {
          entry->open(stack[depth - 1], args);
        }
      }
    }
    else
    {
      child = func_002687E0(node, line);
      if (child->open)
      {
        stack[depth] = child->open(stack[depth - 1]);
      }
      else
      {
        stack[depth] = 0;
      }
      node = child;
      depth++;
    }
  }

  func_00289B10(file);
}
