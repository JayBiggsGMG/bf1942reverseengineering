// Original: setReserve2dMonoChans
// Cleaned: setReserve2dMonoChans
// Address: 0x080DC410


/* dice::bf::SoundSetup::setReserve2dMonoChans(dice::ref2::Vec3) */

void dice::bf::SoundSetup::setReserve2dMonoChans
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  *(undefined4 *)(param_1 + 0x14) = param_3;
  *(undefined4 *)(param_1 + 0x18) = param_4;
  return;
}

