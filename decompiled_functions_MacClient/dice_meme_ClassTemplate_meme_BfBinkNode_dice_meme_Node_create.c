/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfBinkNode,dice::meme::Node>::create
 * Entry: 008c8fd8
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfBinkNode, dice::meme::Node>::create() */

BfBinkNode * dice::meme::ClassTemplate<dice::meme::BfBinkNode,dice::meme::Node>::create(void)

{
  BfBinkNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0xa8,in_r4);
  if (this != (BfBinkNode *)0x0) {
    BfBinkNode::BfBinkNode(this);
  }
  return this;
}


