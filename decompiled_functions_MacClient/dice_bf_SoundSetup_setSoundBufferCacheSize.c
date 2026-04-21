/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundSetup::setSoundBufferCacheSize
 * Entry: 005e8878
 * Naming: semantic
 */


/* dice::bf::SoundSetup::setSoundBufferCacheSize(int) */

void __thiscall dice::bf::SoundSetup::setSoundBufferCacheSize(SoundSetup *this,int param_1)

{
  if (this[4] != (SoundSetup)0x0) {
    *(int *)(this + 0xc) = param_1;
    VoiceManager::flush();
    VoiceManager::reInit();
  }
  return;
}


