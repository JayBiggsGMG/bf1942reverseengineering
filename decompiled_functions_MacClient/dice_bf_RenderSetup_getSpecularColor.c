/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::getSpecularColor
 * Entry: 005cad58
 * Naming: semantic
 */


/* dice::bf::RenderSetup::getSpecularColor() */

void dice::bf::RenderSetup::getSpecularColor(void)

{
  undefined4 uVar1;
  undefined4 *in_r3;
  int in_r4;
  
  uVar1 = *(undefined4 *)(in_r4 + 0x70);
  *in_r3 = *(undefined4 *)(in_r4 + 0x6c);
  in_r3[1] = uVar1;
  in_r3[2] = *(undefined4 *)(in_r4 + 0x74);
  return;
}


