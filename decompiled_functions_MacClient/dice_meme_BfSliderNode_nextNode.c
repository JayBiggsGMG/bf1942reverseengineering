/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfSliderNode::nextNode
 * Entry: 00602f84
 * Naming: semantic
 */


/* dice::meme::BfSliderNode::nextNode(int) */

longlong __thiscall dice::meme::BfSliderNode::nextNode(BfSliderNode *this,int param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if (param_1 == 0) {
    return lVar1 + 4;
  }
  if (param_1 == 1) {
    return lVar1 + 0x44;
  }
  return lVar1 + 4;
}


