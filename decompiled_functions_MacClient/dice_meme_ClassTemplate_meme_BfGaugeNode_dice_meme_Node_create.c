/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfGaugeNode,dice::meme::Node>::create
 * Entry: 008cb91c
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfGaugeNode, dice::meme::Node>::create() */

BfGaugeNode * dice::meme::ClassTemplate<dice::meme::BfGaugeNode,dice::meme::Node>::create(void)

{
  BfGaugeNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x24,in_r4);
  if (this != (BfGaugeNode *)0x0) {
    BfGaugeNode::BfGaugeNode(this);
  }
  return this;
}


