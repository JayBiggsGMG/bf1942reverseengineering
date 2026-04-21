/*
 * Program: Battlefield 1942
 * Function: dice::meme::MovingOutIterator::iterateNext
 * Entry: 0051b9a0
 * Naming: semantic
 */


/* dice::meme::MovingOutIterator::iterateNext(dice::meme::System&, dice::meme::Node*&,
   dice::meme::Rectangle&, dice::meme::Mode&) */

void __thiscall
dice::meme::MovingOutIterator::iterateNext
          (MovingOutIterator *this,System *param_1,Node **param_2,Rectangle *param_3,Mode *param_4)

{
  float fVar1;
  float fVar2;
  
  if (*param_2 == (Node *)0x0) {
    return;
  }
  fVar1 = *(float *)param_4;
  fVar2 = fVar1;
  if (fVar1 < 0.0) {
    fVar2 = -(fVar1 + 1.0);
  }
  if (fVar2 != 2.0) {
    if (fVar1 < 0.0) {
      fVar1 = -(fVar1 + 1.0);
    }
    if (fVar1 != 3.0) goto LAB_0051ba3c;
  }
  *(float *)param_4 = 1.0;
LAB_0051ba3c:
  (**(code **)(*(int *)*param_2 + 0x54))(*param_2,param_1,param_4,param_3,this);
  return;
}


