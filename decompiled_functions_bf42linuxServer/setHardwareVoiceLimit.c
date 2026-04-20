// Original: setHardwareVoiceLimit
// Cleaned: setHardwareVoiceLimit
// Address: 0x080DC4E0


/* dice::bf::SoundSetup::setHardwareVoiceLimit(int) */

void __thiscall dice::bf::SoundSetup::setHardwareVoiceLimit(SoundSetup *this,int param_1)

{
  if (-1 < param_1) {
    *(int *)(this + 0x50) = param_1;
  }
  return;
}

