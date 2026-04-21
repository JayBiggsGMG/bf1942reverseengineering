/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundSetup::getRelaxHwReservations
 * Entry: 005e89a0
 * Naming: semantic
 */


/* dice::bf::SoundSetup::getRelaxHwReservations() */

void dice::bf::SoundSetup::getRelaxHwReservations(void)

{
  undefined4 uVar1;
  undefined4 *in_r3;
  int in_r4;
  
  uVar1 = *(undefined4 *)(in_r4 + 0x2c);
  *in_r3 = *(undefined4 *)(in_r4 + 0x28);
  in_r3[1] = uVar1;
  in_r3[2] = *(undefined4 *)(in_r4 + 0x30);
  return;
}


