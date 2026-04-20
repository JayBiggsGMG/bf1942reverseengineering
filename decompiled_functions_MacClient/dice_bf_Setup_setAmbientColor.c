/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::setAmbientColor
 * Entry: 005dd94c
 * Naming: semantic
 */


/* dice::bf::Setup::setAmbientColor(dice::ref2::Vec3) */

void dice::bf::Setup::setAmbientColor
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  
  uStack0000001c = param_2;
  uStack00000020 = param_3;
  uStack00000024 = param_4;
  RenderSetup::setAmbientColor(*(undefined4 *)(param_1 + 0x21c));
  return;
}


