/*
 * Program: Battlefield 1942
 * Function: dice::bf::ToneStream::setPosition
 * Entry: 003cf39c
 * Naming: semantic
 */


/* dice::bf::ToneStream::setPosition(dice::ref2::Vec3 const&) */

void __thiscall dice::bf::ToneStream::setPosition(ToneStream *this,Vec3 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x34) = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x38) = uVar1;
  *(undefined4 *)(this + 0x3c) = uVar2;
  return;
}


