/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundSetup::setRelaxHwReservations
 * Entry: 005e8964
 * Naming: semantic
 */


/* dice::bf::SoundSetup::setRelaxHwReservations(dice::ref2::Vec3) */

void dice::bf::SoundSetup::setRelaxHwReservations
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  
  *(undefined4 *)(param_1 + 0x28) = param_2;
  *(undefined4 *)(param_1 + 0x2c) = param_3;
  *(undefined4 *)(param_1 + 0x30) = param_4;
  uStack0000001c = param_2;
  uStack00000020 = param_3;
  uStack00000024 = param_4;
  VoiceManager::flush();
  VoiceManager::reInit();
  return;
}


