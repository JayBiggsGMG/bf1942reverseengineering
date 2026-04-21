/*
 * Program: Battlefield 1942
 * Function: dice::meme::StackPathNode::PathStack::~PathStack
 * Entry: 0051d148
 * Naming: semantic
 */


/* dice::meme::StackPathNode::PathStack::~PathStack() */

void __thiscall dice::meme::StackPathNode::PathStack::~PathStack(PathStack *this)

{
  PathStack *this_00;
  
  this_00 = *(PathStack **)(this + 4);
  if (this_00 != (PathStack *)0x0) {
    ~PathStack(this_00);
    operator_delete(this_00);
  }
  return;
}


