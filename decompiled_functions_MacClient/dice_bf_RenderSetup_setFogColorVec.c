/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::setFogColorVec
 * Entry: 005cab48
 * Naming: semantic
 */


/* dice::bf::RenderSetup::setFogColorVec(dice::ref2::Vec3 const&) */

void __thiscall dice::bf::RenderSetup::setFogColorVec(RenderSetup *this,Vec3 *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = FUN_007a4420((double)(*(float *)(param_1 + 4) * 255.0));
  uVar2 = FUN_007a4420((double)(*(float *)param_1 * 255.0));
  uVar3 = FUN_007a4420((double)(*(float *)(param_1 + 8) * 255.0));
  *(uint *)(this + 0xa8) = (uVar3 & 0xff | (uVar2 & 0xff) << 0x10 | (uVar1 & 0xff) << 8) << 8;
  return;
}


