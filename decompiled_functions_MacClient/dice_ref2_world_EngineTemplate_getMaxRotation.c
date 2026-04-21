/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EngineTemplate::getMaxRotation
 * Entry: 00055d0c
 * Naming: semantic
 */


/* dice::ref2::world::EngineTemplate::getMaxRotation() const */

void dice::ref2::world::EngineTemplate::getMaxRotation(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *in_r3;
  int in_r4;
  
  uVar1 = *(undefined4 *)(in_r4 + 0x1a0);
  *in_r3 = *(undefined4 *)(in_r4 + 0x19c);
  uVar2 = *(undefined4 *)(in_r4 + 0x1a4);
  in_r3[1] = uVar1;
  in_r3[2] = uVar2;
  return;
}


