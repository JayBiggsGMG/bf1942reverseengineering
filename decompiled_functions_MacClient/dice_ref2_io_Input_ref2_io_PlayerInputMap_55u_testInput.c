/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
 * Entry: 0088d1f4
 * Naming: semantic
 */


/* dice::ref2::io::Input<dice::ref2::io::PlayerInputMap,
   55u>::testInput(dice::ref2::io::PlayerInputMap) const */

uint __thiscall
dice::ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
          (Input<dice::ref2::io::PlayerInputMap,55u> *this,uint param_2)

{
  bool bVar1;
  uint uVar2;
  ulonglong uVar3;
  
  if (param_2 < 0x37) {
    uVar3 = 1;
    uVar2 = FUN_007a4828(0,1,param_2);
    bVar1 = (*(uint *)(this + 0xe0) & uVar3) != 0 || (*(uint *)(this + 0xdc) & uVar2) != 0;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    uVar2 = ((uint)(byte)((0.5 < *(float *)(this + param_2 * 4)) << 2) << 0x1c) >> 0x1e;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


