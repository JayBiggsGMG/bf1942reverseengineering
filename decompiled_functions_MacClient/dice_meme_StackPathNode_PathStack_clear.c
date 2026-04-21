/*
 * Program: Battlefield 1942
 * Function: dice::meme::StackPathNode::PathStack::clear
 * Entry: 0051d26c
 * Naming: semantic
 */


/* dice::meme::StackPathNode::PathStack::clear(dice::meme::StackPathNode::PathStack*&) */

void dice::meme::StackPathNode::PathStack::clear(PathStack **param_1)

{
  PathStack *this;
  
  this = *param_1;
  if (this != (PathStack *)0x0) {
    ~PathStack(this);
    operator_delete(this);
  }
  *param_1 = (PathStack *)0x0;
  return;
}


