// Original: setSoundUpdateFrequency
// Cleaned: setSoundUpdateFrequency
// Address: 0x080DC340


/* dice::bf::SoundSetup::setSoundUpdateFrequency(float) */

void __thiscall dice::bf::SoundSetup::setSoundUpdateFrequency(SoundSetup *this,float param_1)

{
  if ((byte)(param_1 < 0.0 | (byte)((ushort)((ushort)NAN(param_1) << 10) >> 8) |
            (byte)((ushort)((ushort)(param_1 == 0.0) << 0xe) >> 8)) == 0x40) {
    *(undefined4 *)(this + 0x40) = 0x7f7fffff;
  }
  else {
    *(float *)(this + 0x40) = 1.0 / param_1;
  }
  return;
}

