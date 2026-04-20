// Original: setRidingWithOffset
// Cleaned: setRidingWithOffset
// Address: 0x08322FD0


/* dice::ref2::world::PlayerControlObjectTemplate::setRidingWithOffset(dice::ref2::Vec3) */

void dice::ref2::world::PlayerControlObjectTemplate::setRidingWithOffset
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x17c) = param_2;
  *(undefined4 *)(param_1 + 0x180) = param_3;
  *(undefined4 *)(param_1 + 0x184) = param_4;
  return;
}

