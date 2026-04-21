/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BasicPhysicsSystem::getWind
 * Entry: 000341f4
 * Naming: semantic
 */


/* dice::ref2::world::BasicPhysicsSystem::getWind() */

void dice::ref2::world::BasicPhysicsSystem::getWind(void)

{
  undefined4 uVar1;
  undefined4 *in_r3;
  int in_r4;
  
  uVar1 = *(undefined4 *)(in_r4 + 0x10);
  *in_r3 = *(undefined4 *)(in_r4 + 0xc);
  in_r3[1] = uVar1;
  in_r3[2] = *(undefined4 *)(in_r4 + 0x14);
  return;
}


