/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldierTemplate::setNameTagOffset
 * Entry: 0081b5d8
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldierTemplate::setNameTagOffset(dice::ref2::Vec3) */

void dice::ref2::world::BFSoldierTemplate::setNameTagOffset
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x1a8) = param_2;
  *(undefined4 *)(param_1 + 0x1ac) = param_3;
  *(undefined4 *)(param_1 + 0x1b0) = param_4;
  return;
}


