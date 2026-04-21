/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfCreditsNode,dice::meme::Node>::create
 * Entry: 008ca228
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfCreditsNode, dice::meme::Node>::create() */

BfCreditsNode * dice::meme::ClassTemplate<dice::meme::BfCreditsNode,dice::meme::Node>::create(void)

{
  BfCreditsNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x2c,in_r4);
  if (this != (BfCreditsNode *)0x0) {
    BfCreditsNode::BfCreditsNode(this);
  }
  return this;
}


