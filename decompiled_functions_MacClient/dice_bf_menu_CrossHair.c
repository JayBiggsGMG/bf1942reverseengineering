/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CrossHair::CrossHair
 * Entry: 00435f08
 * Naming: semantic
 */


/* dice::bf::menu::CrossHair::CrossHair() */

void __thiscall dice::bf::menu::CrossHair::CrossHair(CrossHair *this)

{
  uint uVar1;
  
  *(undefined ***)this = &PTR__CrossHair_0092ada0;
  *(undefined4 *)(this + 4) = 0;
  this[8] = (CrossHair)0x1;
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0x10) = 0;
  }
  *(undefined4 *)(this + 0x20) = 0;
  *(float *)(this + 0x2c) = 5.0;
  *(float *)(this + 0x30) = 5.0;
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0x34) = 0;
  }
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0x44) = 0;
  }
  this[0x55] = (CrossHair)0x1;
  return;
}


