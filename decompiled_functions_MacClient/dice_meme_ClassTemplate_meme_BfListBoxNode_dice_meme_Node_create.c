/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfListBoxNode,dice::meme::Node>::create
 * Entry: 008cc2f8
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfListBoxNode, dice::meme::Node>::create() */

BfListBoxNode * dice::meme::ClassTemplate<dice::meme::BfListBoxNode,dice::meme::Node>::create(void)

{
  BfListBoxNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x8,in_r4);
  if (this != (BfListBoxNode *)0x0) {
    BfListBoxNode::BfListBoxNode(this);
  }
  return this;
}


