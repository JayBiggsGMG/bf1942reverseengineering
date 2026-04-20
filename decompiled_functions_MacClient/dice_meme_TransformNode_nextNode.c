/*
 * Program: Battlefield 1942
 * Function: dice::meme::TransformNode::nextNode
 * Entry: 005207b8
 * Naming: semantic
 */


/* dice::meme::TransformNode::nextNode(int) */

longlong __thiscall dice::meme::TransformNode::nextNode(TransformNode *this,int param_1)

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


