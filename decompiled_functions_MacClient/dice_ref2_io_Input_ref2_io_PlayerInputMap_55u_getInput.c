/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::getInput
 * Entry: 0088d348
 * Naming: semantic
 */


/* dice::ref2::io::Input<dice::ref2::io::PlayerInputMap,
   55u>::getInput(dice::ref2::io::PlayerInputMap) const */

double __thiscall
dice::ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::getInput
          (Input<dice::ref2::io::PlayerInputMap,55u> *this,uint param_2)

{
  float fVar1;
  bool bVar2;
  uint uVar3;
  ulonglong uVar4;
  
  if (param_2 < 0x37) {
    uVar4 = 1;
    uVar3 = FUN_007a4828(0,1,param_2);
    bVar2 = (*(uint *)(this + 0xe0) & uVar4) != 0 || (*(uint *)(this + 0xdc) & uVar3) != 0;
  }
  else {
    bVar2 = false;
  }
  if (bVar2) {
    fVar1 = *(float *)(this + param_2 * 4);
  }
  else {
    fVar1 = 0.0;
  }
  return (double)fVar1;
}


