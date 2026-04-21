/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfPictureFillNode::calculateCursorRectangleFromNodeRect
 * Entry: 005fef68
 * Naming: semantic
 */


/* dice::meme::BfPictureFillNode::calculateCursorRectangleFromNodeRect(dice::meme::Rectangle&,
   float, float) */

void __thiscall
dice::meme::BfPictureFillNode::calculateCursorRectangleFromNodeRect
          (BfPictureFillNode *this,Rectangle *param_1,float param_2,float param_3)

{
  double dVar1;
  double dVar2;
  
  if (this[0x1c] == (BfPictureFillNode)0x0) {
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


