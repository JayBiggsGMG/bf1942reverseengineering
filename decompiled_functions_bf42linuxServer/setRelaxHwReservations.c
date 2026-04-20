// Original: setRelaxHwReservations
// Cleaned: setRelaxHwReservations
// Address: 0x080DC490


/* dice::bf::SoundSetup::setRelaxHwReservations(dice::ref2::Vec3) */

void dice::bf::SoundSetup::setRelaxHwReservations
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x28) = param_2;
  *(undefined4 *)(param_1 + 0x2c) = param_3;
  *(undefined4 *)(param_1 + 0x30) = param_4;
  return;
}

