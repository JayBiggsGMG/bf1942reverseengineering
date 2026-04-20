/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfVariablePictureFillNode2::calculateCursorRectangleFromNodeRect
 * Entry: 005fff4c
 * Naming: semantic
 */


/* dice::meme::BfVariablePictureFillNode2::calculateCursorRectangleFromNodeRect(dice::meme::System&,
   dice::meme::Rectangle&, float, float) */

void __thiscall
dice::meme::BfVariablePictureFillNode2::calculateCursorRectangleFromNodeRect
          (BfVariablePictureFillNode2 *this,System *param_1,Rectangle *param_2,float param_3,
          float param_4)

{
  double dVar1;
  double dVar2;
  
  if (this[0x28] == (BfVariablePictureFillNode2)0x0) {
    dVar1 = (double)gaugeSize((System *)this,(Coordinate2 *)param_1,param_3,param_4);
    *(float *)(param_2 + 0x14) = (float)dVar1;
  }
  else {
    dVar2 = (double)*(float *)(param_2 + 0x14);
    dVar1 = (double)gaugeSize((System *)this,(Coordinate2 *)param_1,param_3,param_4);
    *(float *)(param_2 + 0x10) = (float)dVar1;
    *(float *)(param_2 + 0x14) = (float)dVar2;
  }
  return;
}


