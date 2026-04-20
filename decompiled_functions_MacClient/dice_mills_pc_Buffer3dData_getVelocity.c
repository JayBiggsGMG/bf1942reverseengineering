/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::Buffer3dData::getVelocity
 * Entry: 0021cef0
 * Naming: semantic
 */


/* dice::mills::pc::Buffer3dData::getVelocity() */

void dice::mills::pc::Buffer3dData::getVelocity(void)

{
  undefined4 uVar1;
  undefined4 *in_r3;
  int in_r4;
  
  uVar1 = *(undefined4 *)(in_r4 + 0x80);
  *in_r3 = *(undefined4 *)(in_r4 + 0x7c);
  in_r3[1] = uVar1;
  in_r3[2] = *(undefined4 *)(in_r4 + 0x84);
  return;
}


