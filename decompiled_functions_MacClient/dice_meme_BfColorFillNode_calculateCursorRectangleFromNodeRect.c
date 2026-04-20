/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfColorFillNode::calculateCursorRectangleFromNodeRect
 * Entry: 005ee3ec
 * Naming: semantic
 */


/* dice::meme::BfColorFillNode::calculateCursorRectangleFromNodeRect(dice::meme::Rectangle&, float,
   float) */

void __thiscall
dice::meme::BfColorFillNode::calculateCursorRectangleFromNodeRect
          (BfColorFillNode *this,Rectangle *param_1,float param_2,float param_3)

{
  double dVar1;
  double dVar2;
  
  if (this[0x20] == (BfColorFillNode)0x0) {
    dVar1 = (double)gaugeSize(this,(Coordinate2 *)(param_1 + 0x10),param_2,param_3);
    *(float *)(param_1 + 0x14) = (float)dVar1;
  }
  else {
    dVar2 = (double)*(float *)(param_1 + 0x14);
    dVar1 = (double)gaugeSize(this,(Coordinate2 *)(param_1 + 0x10),param_2,param_3);
    *(float *)(param_1 + 0x10) = (float)dVar1;
    *(float *)(param_1 + 0x14) = (float)dVar2;
  }
  return;
}


