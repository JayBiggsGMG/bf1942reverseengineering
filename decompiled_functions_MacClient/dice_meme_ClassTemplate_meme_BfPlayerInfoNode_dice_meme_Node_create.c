/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfPlayerInfoNode,dice::meme::Node>::create
 * Entry: 008ce2f4
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfPlayerInfoNode, dice::meme::Node>::create() */

BfPlayerInfoNode *
dice::meme::ClassTemplate<dice::meme::BfPlayerInfoNode,dice::meme::Node>::create(void)

{
  BfPlayerInfoNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0xc,in_r4);
  if (this != (BfPlayerInfoNode *)0x0) {
    BfPlayerInfoNode::BfPlayerInfoNode(this);
  }
  return this;
}


