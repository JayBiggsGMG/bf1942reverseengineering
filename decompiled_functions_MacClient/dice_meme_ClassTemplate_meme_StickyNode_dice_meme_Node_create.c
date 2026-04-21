/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::StickyNode,dice::meme::Node>::create
 * Entry: 008bb604
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::StickyNode, dice::meme::Node>::create() */

StickyNode * dice::meme::ClassTemplate<dice::meme::StickyNode,dice::meme::Node>::create(void)

{
  StickyNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x1c,in_r4);
  if (this != (StickyNode *)0x0) {
    StickyNode::StickyNode(this);
  }
  return this;
}


