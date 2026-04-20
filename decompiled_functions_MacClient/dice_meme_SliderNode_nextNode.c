/*
 * Program: Battlefield 1942
 * Function: dice::meme::SliderNode::nextNode
 * Entry: 0051db40
 * Naming: semantic
 */


/* dice::meme::SliderNode::nextNode(int) */

longlong __thiscall dice::meme::SliderNode::nextNode(SliderNode *this,int param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if (param_1 == 0) {
    return lVar1 + 4;
  }
  if (param_1 == 1) {
    return lVar1 + 0x20;
  }
  return lVar1 + 4;
}


