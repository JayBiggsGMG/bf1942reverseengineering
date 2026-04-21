/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfGaugeNode::calculateCursorRectangleFromNodeRect
 * Entry: 005f5cb8
 * Naming: semantic
 */


/* dice::meme::BfGaugeNode::calculateCursorRectangleFromNodeRect(dice::meme::Rectangle&, float,
   float) */

void __thiscall
dice::meme::BfGaugeNode::calculateCursorRectangleFromNodeRect
          (BfGaugeNode *this,Rectangle *param_1,float param_2,float param_3)

{
  double dVar1;
  double dVar2;
  
  if (this[0x18] == (BfGaugeNode)0x0) {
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


