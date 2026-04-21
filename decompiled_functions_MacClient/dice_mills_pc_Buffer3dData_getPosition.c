/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::Buffer3dData::getPosition
 * Entry: 0021ced4
 * Naming: semantic
 */


/* dice::mills::pc::Buffer3dData::getPosition() */

void dice::mills::pc::Buffer3dData::getPosition(void)

{
  undefined4 uVar1;
  undefined4 *in_r3;
  int in_r4;
  
  uVar1 = *(undefined4 *)(in_r4 + 0x74);
  *in_r3 = *(undefined4 *)(in_r4 + 0x70);
  in_r3[1] = uVar1;
  in_r3[2] = *(undefined4 *)(in_r4 + 0x78);
  return;
}


