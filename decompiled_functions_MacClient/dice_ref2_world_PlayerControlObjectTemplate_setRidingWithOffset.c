/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObjectTemplate::setRidingWithOffset
 * Entry: 008270b0
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObjectTemplate::setRidingWithOffset(dice::ref2::Vec3) */

void dice::ref2::world::PlayerControlObjectTemplate::setRidingWithOffset
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x1bc) = param_2;
  *(undefined4 *)(param_1 + 0x1c0) = param_3;
  *(undefined4 *)(param_1 + 0x1c4) = param_4;
  return;
}


