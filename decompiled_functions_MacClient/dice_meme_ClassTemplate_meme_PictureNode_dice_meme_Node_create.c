/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::PictureNode,dice::meme::Node>::create
 * Entry: 008baf70
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::PictureNode, dice::meme::Node>::create() */

PictureNode * dice::meme::ClassTemplate<dice::meme::PictureNode,dice::meme::Node>::create(void)

{
  PictureNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0xc,in_r4);
  if (this != (PictureNode *)0x0) {
    PictureNode::PictureNode(this,0);
  }
  return this;
}


