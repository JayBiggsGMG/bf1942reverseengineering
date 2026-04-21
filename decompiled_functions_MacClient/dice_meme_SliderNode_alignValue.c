/*
 * Program: Battlefield 1942
 * Function: dice::meme::SliderNode::alignValue
 * Entry: 0051e4fc
 * Naming: semantic
 */


/* dice::meme::SliderNode::alignValue(dice::meme::System&, dice::meme::Coordinate2&) */

void __thiscall
dice::meme::SliderNode::alignValue(SliderNode *this,System *param_1,Coordinate2 *param_2)

{
  double dVar1;
  double dVar2;
  
  if (*(int *)(this + 0x1c) != 0) {
    dVar1 = (double)sliderWidth(this,param_2);
    dVar2 = (double)((float)((double)*(float *)param_2 - dVar1) /
                    (*(float *)(this + 0x14) - *(float *)(this + 0x10)));
    dVar1 = (double)(**(code **)(**(int **)(this + 0x1c) + 0x50))(*(int **)(this + 0x1c),param_1);
    *(float *)(this + 0xc) =
         (float)(dVar2 * (double)(float)(dVar1 - (double)*(float *)(this + 0x10)));
  }
  return;
}


