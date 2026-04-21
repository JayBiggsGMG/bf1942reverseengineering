/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundSetup::getReserve2dStereoChans
 * Entry: 005e8948
 * Naming: semantic
 */


/* dice::bf::SoundSetup::getReserve2dStereoChans() */

void dice::bf::SoundSetup::getReserve2dStereoChans(void)

{
  undefined4 uVar1;
  undefined4 *in_r3;
  int in_r4;
  
  uVar1 = *(undefined4 *)(in_r4 + 0x20);
  *in_r3 = *(undefined4 *)(in_r4 + 0x1c);
  in_r3[1] = uVar1;
  in_r3[2] = *(undefined4 *)(in_r4 + 0x24);
  return;
}


