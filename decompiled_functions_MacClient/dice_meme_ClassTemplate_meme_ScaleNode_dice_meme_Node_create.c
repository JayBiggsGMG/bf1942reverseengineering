/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::ScaleNode,dice::meme::Node>::create
 * Entry: 0087b5cc
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::ScaleNode, dice::meme::Node>::create() */

ScaleNode * dice::meme::ClassTemplate<dice::meme::ScaleNode,dice::meme::Node>::create(void)

{
  ScaleNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x10,in_r4);
  if (this != (ScaleNode *)0x0) {
    ScaleNode::ScaleNode(this);
  }
  return this;
}


