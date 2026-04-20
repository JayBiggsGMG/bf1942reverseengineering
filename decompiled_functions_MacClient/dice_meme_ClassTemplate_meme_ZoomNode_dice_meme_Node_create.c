/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::ZoomNode,dice::meme::Node>::create
 * Entry: 008bcf24
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::ZoomNode, dice::meme::Node>::create() */

ZoomNode * dice::meme::ClassTemplate<dice::meme::ZoomNode,dice::meme::Node>::create(void)

{
  ZoomNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0xc,in_r4);
  if (this != (ZoomNode *)0x0) {
    ZoomNode::ZoomNode(this);
  }
  return this;
}


