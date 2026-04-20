/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfTransformNode::nextNode
 * Entry: 00606788
 * Naming: semantic
 */


/* dice::meme::BfTransformNode::nextNode(int) */

longlong __thiscall dice::meme::BfTransformNode::nextNode(BfTransformNode *this,int param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if (param_1 == 0) {
    return lVar1 + 4;
  }
  if (param_1 == 1) {
    return lVar1 + 0x24;
  }
  return lVar1 + 4;
}


