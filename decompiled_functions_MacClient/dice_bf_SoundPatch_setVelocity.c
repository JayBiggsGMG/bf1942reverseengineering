/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatch::setVelocity
 * Entry: 003cbcb4
 * Naming: semantic
 */


/* dice::bf::SoundPatch::setVelocity(dice::ref2::Vec3&) */

void __thiscall dice::bf::SoundPatch::setVelocity(SoundPatch *this,Vec3 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x94) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x98) = uVar1;
  *(undefined4 *)(this + 0x9c) = *(undefined4 *)(param_1 + 8);
  return;
}


