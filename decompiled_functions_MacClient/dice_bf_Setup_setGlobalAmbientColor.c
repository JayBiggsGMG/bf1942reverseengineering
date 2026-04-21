/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::setGlobalAmbientColor
 * Entry: 005dd9a0
 * Naming: semantic
 */


/* dice::bf::Setup::setGlobalAmbientColor(dice::ref2::Vec3) */

void dice::bf::Setup::setGlobalAmbientColor
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  
  uStack0000001c = param_2;
  uStack00000020 = param_3;
  uStack00000024 = param_4;
  RenderSetup::setGlobalAmbientColor(*(undefined4 *)(param_1 + 0x21c));
  return;
}


