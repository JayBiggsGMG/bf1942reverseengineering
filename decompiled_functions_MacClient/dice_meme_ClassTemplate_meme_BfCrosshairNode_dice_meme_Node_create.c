/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfCrosshairNode,dice::meme::Node>::create
 * Entry: 008ca458
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfCrosshairNode, dice::meme::Node>::create() */

BfCrosshairNode *
dice::meme::ClassTemplate<dice::meme::BfCrosshairNode,dice::meme::Node>::create(void)

{
  BfCrosshairNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x20,in_r4);
  if (this != (BfCrosshairNode *)0x0) {
    BfCrosshairNode::BfCrosshairNode(this);
  }
  return this;
}


