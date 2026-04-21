// Original: getSoundUpdateFrequency
// Cleaned: getSoundUpdateFrequency
// Address: 0x080DC370


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::SoundSetup::getSoundUpdateFrequency() */

longdouble __thiscall dice::bf::SoundSetup::getSoundUpdateFrequency(SoundSetup *this)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(this + 0x40);
  fVar2 = 0.0;
  if ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) != 0x40) {
    fVar2 = _DAT_0866ebd4 / fVar1;
  }
  return (longdouble)fVar2;
}

