/*
 * Program: Battlefield 1942
 * Function: dice::meme::SliderNode::sliderWidth
 * Entry: 0051e4bc
 * Naming: semantic
 */


/* dice::meme::SliderNode::sliderWidth(dice::meme::Coordinate2&) */

double __thiscall dice::meme::SliderNode::sliderWidth(SliderNode *this,Coordinate2 *param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(this + 0x10);
  fVar2 = *(float *)(this + 0x14);
  if (fVar2 < fVar1) {
    return (double)(*(float *)(this + 0x18) * (*(float *)param_1 / (fVar1 - fVar2)));
  }
  return (double)(*(float *)(this + 0x18) * (*(float *)param_1 / (fVar2 - fVar1)));
}


