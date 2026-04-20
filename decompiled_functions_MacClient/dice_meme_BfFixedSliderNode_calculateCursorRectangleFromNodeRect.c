/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfFixedSliderNode::calculateCursorRectangleFromNodeRect
 * Entry: 00604728
 * Naming: semantic
 */


/* dice::meme::BfFixedSliderNode::calculateCursorRectangleFromNodeRect(dice::meme::Rectangle&) */

void __thiscall
dice::meme::BfFixedSliderNode::calculateCursorRectangleFromNodeRect
          (BfFixedSliderNode *this,Rectangle *param_1)

{
  double dVar1;
  double dVar2;
  
  *(float *)(param_1 + 8) = *(float *)(param_1 + 8) + *(float *)(this + 0x30);
  *(float *)(param_1 + 0xc) = *(float *)(param_1 + 0xc) + 0.0;
  dVar2 = (double)*(float *)(param_1 + 0x14);
  dVar1 = (double)sliderWidth(this,(Coordinate2 *)(param_1 + 0x10));
  *(float *)(param_1 + 0x10) = (float)dVar1;
  *(float *)(param_1 + 0x14) = (float)dVar2;
  return;
}


