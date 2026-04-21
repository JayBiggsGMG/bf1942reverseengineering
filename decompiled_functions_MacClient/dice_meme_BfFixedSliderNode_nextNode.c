/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfFixedSliderNode::nextNode
 * Entry: 00603c48
 * Naming: semantic
 */


/* dice::meme::BfFixedSliderNode::nextNode(int) */

longlong __thiscall dice::meme::BfFixedSliderNode::nextNode(BfFixedSliderNode *this,int param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if (param_1 == 0) {
    return lVar1 + 4;
  }
  if (param_1 == 1) {
    return lVar1 + 0x48;
  }
  return lVar1 + 4;
}


