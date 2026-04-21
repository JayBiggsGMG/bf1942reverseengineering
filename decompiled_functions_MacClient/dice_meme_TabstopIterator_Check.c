/*
 * Program: Battlefield 1942
 * Function: dice::meme::TabstopIterator::Check
 * Entry: 0051f2e4
 * Naming: semantic
 */


/* dice::meme::TabstopIterator::Check(dice::meme::Coordinate2, dice::meme::Coordinate2) */

void __thiscall
dice::meme::TabstopIterator::Check(TabstopIterator *this,float *param_2,undefined4 *param_3)

{
  float fVar1;
  undefined4 uVar2;
  double dVar3;
  
  dVar3 = (double)_sqrt((double)(*param_2 * *param_2 + param_2[1] * param_2[1]));
  fVar1 = (float)dVar3;
  if (*(float *)(this + 0x20) == 0.0) {
    uVar2 = param_3[1];
    *(undefined4 *)(this + 0x14) = *param_3;
    *(undefined4 *)(this + 0x18) = uVar2;
    *(float *)(this + 0x20) = fVar1;
    *(undefined4 *)(this + 0x24) = *(undefined4 *)(this + 0x28);
  }
  else if (fVar1 < *(float *)(this + 0x20)) {
    uVar2 = param_3[1];
    *(undefined4 *)(this + 0x14) = *param_3;
    *(undefined4 *)(this + 0x18) = uVar2;
    *(float *)(this + 0x20) = fVar1;
    *(undefined4 *)(this + 0x24) = *(undefined4 *)(this + 0x28);
  }
  return;
}


