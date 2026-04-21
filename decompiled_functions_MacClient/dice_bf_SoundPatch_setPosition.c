/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatch::setPosition
 * Entry: 003cbaf4
 * Naming: semantic
 */


/* dice::bf::SoundPatch::setPosition(dice::ref2::Vec3 const&) */

void __thiscall dice::bf::SoundPatch::setPosition(SoundPatch *this,Vec3 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x78) = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x7c) = uVar1;
  *(undefined4 *)(this + 0x80) = uVar2;
  return;
}


