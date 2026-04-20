/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundSetup::getReserve2dMonoChans
 * Entry: 005e88f0
 * Naming: semantic
 */


/* dice::bf::SoundSetup::getReserve2dMonoChans() */

void dice::bf::SoundSetup::getReserve2dMonoChans(void)

{
  undefined4 uVar1;
  undefined4 *in_r3;
  int in_r4;
  
  uVar1 = *(undefined4 *)(in_r4 + 0x14);
  *in_r3 = *(undefined4 *)(in_r4 + 0x10);
  in_r3[1] = uVar1;
  in_r3[2] = *(undefined4 *)(in_r4 + 0x18);
  return;
}


