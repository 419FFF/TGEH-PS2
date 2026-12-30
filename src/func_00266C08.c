#include "common.h"

typedef struct TreeNode26 {float bounds[13];u32 leaf;struct TreeNode26 *children;void *extra;} TreeNode26;
extern void *func_00268FA8(void *);
void func_00266B38(void *,TreeNode26 *);
void func_00266B98(void *,TreeNode26 *);
void func_00266AD8(void *,TreeNode26 *);
typedef struct {int refs;TreeNode26 *root;int pad;void *data;} Tree26;
Tree26 *func_00266C08(void *ctx){
 Tree26 *tree=func_00268FA8(ctx);
 tree->data=func_00268FA8(ctx);
 tree->refs=1;
 if(!tree->root)return tree;
 {
 tree->root=func_00268FA8(ctx);
 func_00266AD8(ctx,tree->root);
 func_00266B38(ctx,tree->root);
 func_00266B98(ctx,tree->root);}
 return tree;
}
