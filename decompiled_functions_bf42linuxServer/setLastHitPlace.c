// Original: setLastHitPlace
// Cleaned: setLastHitPlace
// Address: 0x0817B190


/* dice::ref2::world::Armor::setLastHitPlace(dice::ref2::Vec3) */

void dice::ref2::world::Armor::setLastHitPlace
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  *(undefined4 *)(param_1 + 0x20) = param_3;
  *(undefined4 *)(param_1 + 0x24) = param_4;
  return;
}

