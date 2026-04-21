// Original: setReserve2dStereoChans
// Cleaned: setReserve2dStereoChans
// Address: 0x080DC450


/* dice::bf::SoundSetup::setReserve2dStereoChans(dice::ref2::Vec3) */

void dice::bf::SoundSetup::setReserve2dStereoChans
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  *(undefined4 *)(param_1 + 0x20) = param_3;
  *(undefined4 *)(param_1 + 0x24) = param_4;
  return;
}

