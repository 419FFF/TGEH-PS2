#include "common.h"

typedef struct TreeNode26 {float bounds[13];u32 leaf;struct TreeNode26 *children;void *extra;} TreeNode26;
extern void *func_00268FA8(void *);
void func_00266B38(void *,TreeNode26 *);
void func_00266B98(void *,TreeNode26 *);
void func_00266AD8(void *,TreeNode26 *);
void func_00266B98(void *ctx,TreeNode26 *n){
 if(!n->leaf){
 func_00266B98(ctx,n->children);
 func_00266B98(ctx,n->children+1);
 }else if(n->extra)n->extra=func_00268FA8(ctx);
}
typedef struct {int refs;TreeNode26 *root;int pad;void *data;} Tree26;
