// Original: setNameTagOffset
// Cleaned: setNameTagOffset
// Address: 0x08322F70


/* dice::ref2::world::PlayerControlObjectTemplate::setNameTagOffset(dice::ref2::Vec3) */

void dice::ref2::world::PlayerControlObjectTemplate::setNameTagOffset
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x170) = param_2;
  *(undefined4 *)(param_1 + 0x174) = param_3;
  *(undefined4 *)(param_1 + 0x178) = param_4;
  return;
}

