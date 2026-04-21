/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::setSpecularColor
 * Entry: 005cad3c
 * Naming: semantic
 */


/* dice::bf::RenderSetup::setSpecularColor(dice::ref2::Vec3) */

void dice::bf::RenderSetup::setSpecularColor
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x6c) = param_2;
  *(undefined4 *)(param_1 + 0x70) = param_3;
  *(undefined4 *)(param_1 + 0x74) = param_4;
  return;
}


