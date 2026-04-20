/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::SliderNode,dice::meme::Node>::create
 * Entry: 008bb1a4
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::SliderNode, dice::meme::Node>::create() */

SliderNode * dice::meme::ClassTemplate<dice::meme::SliderNode,dice::meme::Node>::create(void)

{
  SliderNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x2c,in_r4);
  if (this != (SliderNode *)0x0) {
    SliderNode::SliderNode(this);
  }
  return this;
}


