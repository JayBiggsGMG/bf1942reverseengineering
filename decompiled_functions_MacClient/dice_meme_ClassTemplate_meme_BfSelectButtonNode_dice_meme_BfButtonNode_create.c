/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfSelectButtonNode,dice::meme::BfButtonNode>::create
 * Entry: 008c9450
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfSelectButtonNode, dice::meme::BfButtonNode>::create() */

BfSelectButtonNode *
dice::meme::ClassTemplate<dice::meme::BfSelectButtonNode,dice::meme::BfButtonNode>::create(void)

{
  BfSelectButtonNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x48,in_r4);
  if (this != (BfSelectButtonNode *)0x0) {
    BfSelectButtonNode::BfSelectButtonNode(this);
  }
  return this;
}


