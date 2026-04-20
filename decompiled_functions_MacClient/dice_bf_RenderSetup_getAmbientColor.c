/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::getAmbientColor
 * Entry: 005cade8
 * Naming: semantic
 */


/* dice::bf::RenderSetup::getAmbientColor() */

void dice::bf::RenderSetup::getAmbientColor(void)

{
  undefined4 uVar1;
  undefined4 *in_r3;
  int in_r4;
  
  uVar1 = *(undefined4 *)(in_r4 + 0x7c);
  *in_r3 = *(undefined4 *)(in_r4 + 0x78);
  in_r3[1] = uVar1;
  in_r3[2] = *(undefined4 *)(in_r4 + 0x80);
  return;
}


