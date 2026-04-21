/*
 * Program: Battlefield 1942
 * Function: dice::meme::MovedOutIterator::iterateNext
 * Entry: 0051ba68
 * Naming: semantic
 */


/* dice::meme::MovedOutIterator::iterateNext(dice::meme::System&, dice::meme::Node*&,
   dice::meme::Rectangle&, dice::meme::Mode&) */

void __thiscall
dice::meme::MovedOutIterator::iterateNext
          (MovedOutIterator *this,System *param_1,Node **param_2,Rectangle *param_3,Mode *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if (*param_2 != (Node *)0x0) {
    fVar1 = *(float *)param_4;
    if (fVar1 < 0.0) {
      fVar1 = -(fVar1 + 1.0);
    }
    fVar2 = *(float *)(param_4 + 4);
    fVar3 = fVar2;
    if (fVar2 < 0.0) {
      fVar3 = -(fVar2 + 1.0);
    }
    if ((fVar1 == 2.0) || (fVar1 == 3.0)) {
      *(float *)param_4 = 1.0;
      if (0.0 <= *(float *)(param_4 + 4)) {
        *(float *)(param_4 + 4) = 1.0;
      }
      else {
        *(float *)(param_4 + 4) = -2.0;
      }
    }
    else if ((fVar1 == 1.0) && (fVar3 != 1.0)) {
      if (0.0 <= fVar2) {
        *(float *)(param_4 + 4) = 1.0;
      }
      else {
        *(float *)(param_4 + 4) = -2.0;
      }
    }
    (**(code **)(*(int *)*param_2 + 0x54))(*param_2,param_1,param_4,param_3,this);
  }
  return;
}


