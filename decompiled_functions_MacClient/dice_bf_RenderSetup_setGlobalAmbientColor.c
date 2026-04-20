/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::setGlobalAmbientColor
 * Entry: 005cae04
 * Naming: semantic
 */


/* dice::bf::RenderSetup::setGlobalAmbientColor(dice::ref2::Vec3) */

void dice::bf::RenderSetup::setGlobalAmbientColor
               (int param_1,float param_2,float param_3,float param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  float fStack0000001c;
  float fStack00000020;
  float fStack00000024;
  
  fStack0000001c = param_2;
  fStack00000020 = param_3;
  fStack00000024 = param_4;
  uVar1 = FUN_007a4420((double)(param_3 * 255.0));
  uVar2 = FUN_007a4420((double)(fStack0000001c * 255.0));
  uVar3 = FUN_007a4420((double)(fStack00000024 * 255.0));
  *(uint *)(param_1 + 0xa4) = (uVar3 & 0xff | (uVar2 & 0xff) << 0x10 | (uVar1 & 0xff) << 8) << 8;
  return;
}


