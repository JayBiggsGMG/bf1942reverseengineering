/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfFixedSliderNode,dice::meme::SliderNode>::create
 * Entry: 008ce8b8
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfFixedSliderNode, dice::meme::SliderNode>::create() */

BfFixedSliderNode *
dice::meme::ClassTemplate<dice::meme::BfFixedSliderNode,dice::meme::SliderNode>::create(void)

{
  BfFixedSliderNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x58,in_r4);
  if (this != (BfFixedSliderNode *)0x0) {
    BfFixedSliderNode::BfFixedSliderNode(this);
  }
  return this;
}


