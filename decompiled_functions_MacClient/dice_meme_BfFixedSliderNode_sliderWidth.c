/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfFixedSliderNode::sliderWidth
 * Entry: 00604798
 * Naming: semantic
 */


/* dice::meme::BfFixedSliderNode::sliderWidth(dice::meme::Coordinate2&) */

double __thiscall
dice::meme::BfFixedSliderNode::sliderWidth(BfFixedSliderNode *this,Coordinate2 *param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(this + 0x34);
  fVar2 = *(float *)(this + 0x38);
  if (fVar2 < fVar1) {
    return (double)(*(float *)(this + 0x3c) * (*(float *)param_1 / (fVar1 - fVar2)));
  }
  return (double)(*(float *)(this + 0x3c) * (*(float *)param_1 / (fVar2 - fVar1)));
}


