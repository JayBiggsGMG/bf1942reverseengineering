/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfLocaleNode,dice::meme::Node>::create
 * Entry: 008cc864
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfLocaleNode, dice::meme::Node>::create() */

BfLocaleNode * dice::meme::ClassTemplate<dice::meme::BfLocaleNode,dice::meme::Node>::create(void)

{
  BfLocaleNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x14,in_r4);
  if (this != (BfLocaleNode *)0x0) {
    BfLocaleNode::BfLocaleNode(this);
  }
  return this;
}


