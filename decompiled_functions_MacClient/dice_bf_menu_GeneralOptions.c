/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::GeneralOptions::GeneralOptions
 * Entry: 0048e848
 * Naming: semantic
 */


/* dice::bf::menu::GeneralOptions::GeneralOptions() */

void __thiscall dice::bf::menu::GeneralOptions::GeneralOptions(GeneralOptions *this)

{
  uint uVar1;
  
  *(undefined ***)this = &PTR__GeneralOptions_0092b180;
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 8) = 0;
  }
  *(undefined4 *)(this + 0x18) = 2;
  this[0x1c] = (GeneralOptions)0x0;
  this[0x1d] = (GeneralOptions)0x0;
  this[0x1e] = (GeneralOptions)0x0;
  *(float *)(this + 0x20) = 1.0;
  *(float *)(this + 0x24) = 1.0;
  *(float *)(this + 0x28) = 1.0;
  this[0x2c] = (GeneralOptions)0x1;
  *(undefined4 *)(this + 0x30) = 0x14;
  *(undefined4 *)(this + 0x34) = 100;
  *(undefined4 *)(this + 0x38) = 0x14;
  *(undefined4 *)(this + 0x3c) = 100;
  *(undefined4 *)(this + 0x40) = 0x14;
  *(float *)(this + 0x44) = 0.7;
  *(float *)(this + 0x48) = 0.7;
  *(float *)(this + 0x4c) = 0.7;
  this[0x50] = (GeneralOptions)0x0;
  return;
}


