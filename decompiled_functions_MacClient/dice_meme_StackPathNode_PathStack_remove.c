/*
 * Program: Battlefield 1942
 * Function: dice::meme::StackPathNode::PathStack::remove
 * Entry: 0051d200
 * Naming: semantic
 */


/* dice::meme::StackPathNode::PathStack::remove(dice::meme::StackPathNode::PathStack*&) */

undefined4 dice::meme::StackPathNode::PathStack::remove(PathStack **param_1)

{
  PathStack *this;
  undefined4 uVar1;
  
  this = *param_1;
  if (this == (PathStack *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)this;
    *param_1 = *(PathStack **)(this + 4);
    *(undefined4 *)(this + 4) = 0;
    ~PathStack(this);
    operator_delete(this);
  }
  return uVar1;
}


