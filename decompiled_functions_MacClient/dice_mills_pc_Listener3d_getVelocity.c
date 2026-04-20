/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::Listener3d::getVelocity
 * Entry: 002205dc
 * Naming: semantic
 */


/* dice::mills::pc::Listener3d::getVelocity() */

void dice::mills::pc::Listener3d::getVelocity(void)

{
  undefined4 uVar1;
  undefined4 *in_r3;
  int in_r4;
  
  uVar1 = *(undefined4 *)(in_r4 + 0x24);
  *in_r3 = *(undefined4 *)(in_r4 + 0x20);
  in_r3[1] = uVar1;
  in_r3[2] = *(undefined4 *)(in_r4 + 0x28);
  return;
}


