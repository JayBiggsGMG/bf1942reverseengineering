/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundSetup::setHardwareVoiceLimit
 * Entry: 005e89c4
 * Naming: semantic
 */


/* dice::bf::SoundSetup::setHardwareVoiceLimit(int) */

void __thiscall dice::bf::SoundSetup::setHardwareVoiceLimit(SoundSetup *this,int param_1)

{
  if (param_1 < 0) {
    return;
  }
  *(int *)(this + 0x50) = param_1;
  return;
}


