/*
 * Program: Battlefield 1942
 * Function: dice::bf::ToneStream::setVelocity
 * Entry: 003cf3d4
 * Naming: semantic
 */


/* dice::bf::ToneStream::setVelocity(dice::ref2::Vec3&) */

void __thiscall dice::bf::ToneStream::setVelocity(ToneStream *this,Vec3 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x40) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x44) = uVar1;
  *(undefined4 *)(this + 0x48) = *(undefined4 *)(param_1 + 8);
  return;
}


