/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::Buffer3dData::getSoundConeOrientation
 * Entry: 0021d110
 * Naming: semantic
 */


/* dice::mills::pc::Buffer3dData::getSoundConeOrientation() */

void dice::mills::pc::Buffer3dData::getSoundConeOrientation(void)

{
  undefined4 uVar1;
  undefined4 *in_r3;
  int in_r4;
  
  uVar1 = *(undefined4 *)(in_r4 + 0x9c);
  *in_r3 = *(undefined4 *)(in_r4 + 0x98);
  in_r3[1] = uVar1;
  in_r3[2] = *(undefined4 *)(in_r4 + 0xa0);
  return;
}


