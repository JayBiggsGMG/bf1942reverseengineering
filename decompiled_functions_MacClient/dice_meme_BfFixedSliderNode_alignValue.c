/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfFixedSliderNode::alignValue
 * Entry: 006047d8
 * Naming: semantic
 */


/* dice::meme::BfFixedSliderNode::alignValue(dice::meme::System&, dice::meme::Coordinate2&) */

void __thiscall
dice::meme::BfFixedSliderNode::alignValue
          (BfFixedSliderNode *this,System *param_1,Coordinate2 *param_2)

{
  double dVar1;
  double dVar2;
  
  if (*(int *)(this + 0x44) != 0) {
    dVar1 = (double)sliderWidth(this,param_2);
    dVar2 = (double)((float)((double)*(float *)param_2 - dVar1) /
                    (*(float *)(this + 0x38) - *(float *)(this + 0x34)));
    dVar1 = (double)(**(code **)(**(int **)(this + 0x44) + 0x50))(*(int **)(this + 0x44),param_1);
    *(float *)(this + 0x30) =
         (float)(dVar2 * (double)(float)(dVar1 - (double)*(float *)(this + 0x34)));
  }
  return;
}


