/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfNewListBoxNode,dice::meme::BfListBoxNode>::create
 * Entry: 008cc1ec
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfNewListBoxNode, dice::meme::BfListBoxNode>::create() */

BfNewListBoxNode *
dice::meme::ClassTemplate<dice::meme::BfNewListBoxNode,dice::meme::BfListBoxNode>::create(void)

{
  BfNewListBoxNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0xf8,in_r4);
  if (this != (BfNewListBoxNode *)0x0) {
    BfNewListBoxNode::BfNewListBoxNode(this);
  }
  return this;
}


