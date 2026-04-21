/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::StackPathNode,dice::meme::PathNode>::create
 * Entry: 008bac34
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::StackPathNode, dice::meme::PathNode>::create() */

StackPathNode *
dice::meme::ClassTemplate<dice::meme::StackPathNode,dice::meme::PathNode>::create(void)

{
  StackPathNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x44,in_r4);
  if (this != (StackPathNode *)0x0) {
    StackPathNode::StackPathNode(this);
  }
  return this;
}


