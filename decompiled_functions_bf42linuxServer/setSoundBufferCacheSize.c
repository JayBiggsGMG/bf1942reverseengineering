// Original: setSoundBufferCacheSize
// Cleaned: setSoundBufferCacheSize
// Address: 0x080DC3E0


/* dice::bf::SoundSetup::setSoundBufferCacheSize(int) */

void __thiscall dice::bf::SoundSetup::setSoundBufferCacheSize(SoundSetup *this,int param_1)

{
  if (this[4] != (SoundSetup)0x0) {
    *(int *)(this + 0xc) = param_1;
  }
  return;
}

