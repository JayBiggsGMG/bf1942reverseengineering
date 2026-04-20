/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfSliderNode,dice::meme::SliderNode>::create
 * Entry: 008ce9c4
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfSliderNode, dice::meme::SliderNode>::create() */

BfSliderNode *
dice::meme::ClassTemplate<dice::meme::BfSliderNode,dice::meme::SliderNode>::create(void)

{
  BfSliderNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x54,in_r4);
  if (this != (BfSliderNode *)0x0) {
    BfSliderNode::BfSliderNode(this);
  }
  return this;
}


