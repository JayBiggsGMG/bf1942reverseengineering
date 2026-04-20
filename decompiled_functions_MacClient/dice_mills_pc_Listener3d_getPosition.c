/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::Listener3d::getPosition
 * Entry: 002205c0
 * Naming: semantic
 */


/* dice::mills::pc::Listener3d::getPosition() */

void dice::mills::pc::Listener3d::getPosition(void)

{
  undefined4 uVar1;
  undefined4 *in_r3;
  int in_r4;
  
  uVar1 = *(undefined4 *)(in_r4 + 0x18);
  *in_r3 = *(undefined4 *)(in_r4 + 0x14);
  in_r3[1] = uVar1;
  in_r3[2] = *(undefined4 *)(in_r4 + 0x1c);
  return;
}


