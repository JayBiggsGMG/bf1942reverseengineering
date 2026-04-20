/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundSetup::setReserve2dStereoChans
 * Entry: 005e890c
 * Naming: semantic
 */


/* dice::bf::SoundSetup::setReserve2dStereoChans(dice::ref2::Vec3) */

void dice::bf::SoundSetup::setReserve2dStereoChans
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  *(undefined4 *)(param_1 + 0x20) = param_3;
  *(undefined4 *)(param_1 + 0x24) = param_4;
  uStack0000001c = param_2;
  uStack00000020 = param_3;
  uStack00000024 = param_4;
  VoiceManager::flush();
  VoiceManager::reInit();
  return;
}


