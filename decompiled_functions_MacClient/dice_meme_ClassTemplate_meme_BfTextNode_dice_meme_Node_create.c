/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfTextNode,dice::meme::Node>::create
 * Entry: 008cf760
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfTextNode, dice::meme::Node>::create() */

BfTextNode * dice::meme::ClassTemplate<dice::meme::BfTextNode,dice::meme::Node>::create(void)

{
  BfTextNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x68,in_r4);
  if (this != (BfTextNode *)0x0) {
    BfTextNode::BfTextNode(this);
  }
  return this;
}


