/*
 * Program: Battlefield 1942
 * Function: dice::meme::SelectIterator::iterateNext
 * Entry: 005298f4
 * Naming: semantic
 */


/* dice::meme::SelectIterator::iterateNext(dice::meme::System&, dice::meme::Node*&,
   dice::meme::Rectangle&, dice::meme::Mode&) */

void __thiscall
dice::meme::SelectIterator::iterateNext
          (SelectIterator *this,System *param_1,Node **param_2,Rectangle *param_3,Mode *param_4)

{
  float fVar1;
  float fVar2;
  
  if (*param_2 != (Node *)0x0) {
    fVar1 = *(float *)param_4;
    fVar2 = fVar1;
    if (fVar1 < 0.0) {
      fVar2 = -(fVar1 + 1.0);
    }
    if (fVar2 != 2.0) {
      fVar2 = fVar1;
      if (fVar1 < 0.0) {
        fVar2 = -(fVar1 + 1.0);
      }
      if (fVar2 != 3.0) {
        return;
      }
    }
    if (0.0 <= fVar1) {
      *(float *)param_4 = 3.0;
    }
    else {
      *(float *)param_4 = -4.0;
    }
    (**(code **)(*(int *)*param_2 + 0x54))(*param_2,param_1,param_4,param_3,this);
  }
  return;
}


