// Original: setRidingWithOffset
// Cleaned: setRidingWithOffset
// Address: 0x08286EA0


/* dice::ref2::world::BFSoldierTemplate::setRidingWithOffset(dice::ref2::Vec3) */

void dice::ref2::world::BFSoldierTemplate::setRidingWithOffset
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x174) = param_2;
  *(undefined4 *)(param_1 + 0x178) = param_3;
  *(undefined4 *)(param_1 + 0x17c) = param_4;
  return;
}

