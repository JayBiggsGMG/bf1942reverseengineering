/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfSliderNode::sliderWidth
 * Entry: 00603a28
 * Naming: semantic
 */


/* dice::meme::BfSliderNode::sliderWidth(dice::meme::Coordinate2&) */

double __thiscall dice::meme::BfSliderNode::sliderWidth(BfSliderNode *this,Coordinate2 *param_1)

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


