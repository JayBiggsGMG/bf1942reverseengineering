/*
 * Program: Battlefield 1942
 * Function: dice::meme::SplitNode::nextNode
 * Entry: 0051e6dc
 * Naming: semantic
 */


/* dice::meme::SplitNode::nextNode(int) */

longlong __thiscall dice::meme::SplitNode::nextNode(SplitNode *this,int param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if (param_1 == 0) {
    return lVar1 + 4;
  }
  if (param_1 == 1) {
    return lVar1 + 8;
  }
  return lVar1 + 4;
}


