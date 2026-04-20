/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfButtonNode,dice::meme::Node>::create
 * Entry: 008c9668
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfButtonNode, dice::meme::Node>::create() */

BfButtonNode * dice::meme::ClassTemplate<dice::meme::BfButtonNode,dice::meme::Node>::create(void)

{
  BfButtonNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x20,in_r4);
  if (this != (BfButtonNode *)0x0) {
    BfButtonNode::BfButtonNode(this);
  }
  return this;
}


