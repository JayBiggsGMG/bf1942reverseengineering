/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::getDiffuseColor
 * Entry: 005cad20
 * Naming: semantic
 */


/* dice::bf::RenderSetup::getDiffuseColor() */

void dice::bf::RenderSetup::getDiffuseColor(void)

{
  undefined4 uVar1;
  undefined4 *in_r3;
  int in_r4;
  
  uVar1 = *(undefined4 *)(in_r4 + 100);
  *in_r3 = *(undefined4 *)(in_r4 + 0x60);
  in_r3[1] = uVar1;
  in_r3[2] = *(undefined4 *)(in_r4 + 0x68);
  return;
}


