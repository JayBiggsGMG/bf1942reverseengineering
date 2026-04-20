// Original: SoundSetup
// Cleaned: SoundSetup
// Address: 0x080DC230


/* dice::bf::SoundSetup::SoundSetup() */

void __thiscall dice::bf::SoundSetup::SoundSetup(SoundSetup *this)

{
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)this = 0;
  this[4] = (SoundSetup)0x0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x50) = 0x20;
  this[0x54] = (SoundSetup)0x0;
  this[5] = (SoundSetup)0x0;
  this[6] = (SoundSetup)0x0;
  *(undefined4 *)(this + 8) = 0x14;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  setSoundUpdateFrequency(this,15.0);
  *(undefined4 *)(this + 0x44) = 0;
  return;
}

