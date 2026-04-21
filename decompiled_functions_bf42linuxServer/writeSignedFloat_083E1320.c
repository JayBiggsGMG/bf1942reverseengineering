// Original: writeSignedFloat
// Cleaned: writeSignedFloat
// Address: 0x083E1320


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::io::BitStream::writeSignedFloat(float, int) */

void __thiscall
dice::ref2::io::BitStream::writeSignedFloat(BitStream *this,float param_1,int param_2)

{
  if ((param_1 < _DAT_086648ec) || (1.0 < param_1)) {
    this[0x20] = (BitStream)0x1;
    *(undefined4 *)(this + 0x24) = 4;
  }
  else {
    writeUnsignedFloat(this,(float)_DAT_08672750 * (param_1 + _DAT_0866ebd4),param_2);
  }
  return;
}

