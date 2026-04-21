/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldierTemplate::setRidingWithOffset
 * Entry: 0081b5fc
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldierTemplate::setRidingWithOffset(dice::ref2::Vec3) */

void dice::ref2::world::BFSoldierTemplate::setRidingWithOffset
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x1b4) = param_2;
  *(undefined4 *)(param_1 + 0x1b8) = param_3;
  *(undefined4 *)(param_1 + 0x1bc) = param_4;
  return;
}


