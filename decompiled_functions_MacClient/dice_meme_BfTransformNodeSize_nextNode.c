/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfTransformNodeSize::nextNode
 * Entry: 00606ffc
 * Naming: semantic
 */


/* dice::meme::BfTransformNodeSize::nextNode(int) */

longlong __thiscall dice::meme::BfTransformNodeSize::nextNode(BfTransformNodeSize *this,int param_1)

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


