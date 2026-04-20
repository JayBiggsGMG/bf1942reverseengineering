/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfEditNode,dice::meme::Node>::create
 * Entry: 008cab48
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfEditNode, dice::meme::Node>::create() */

BfEditNode * dice::meme::ClassTemplate<dice::meme::BfEditNode,dice::meme::Node>::create(void)

{
  BfEditNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x40,in_r4);
  if (this != (BfEditNode *)0x0) {
    BfEditNode::BfEditNode(this);
  }
  return this;
}


