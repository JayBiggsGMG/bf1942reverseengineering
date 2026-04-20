// Original: shrinkSignedFloat
// Cleaned: shrinkSignedFloat
// Address: 0x083E13A0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::io::BitStream::shrinkSignedFloat(float, int) */

longdouble __thiscall
dice::ref2::io::BitStream::shrinkSignedFloat(BitStream *this,float param_1,int param_2)

{
  longdouble lVar1;
  
  if ((param_1 < _DAT_086648ec) || (1.0 < param_1)) {
    lVar1 = (longdouble)0;
    this[0x20] = (BitStream)0x1;
    *(undefined4 *)(this + 0x24) = 4;
  }
  else {
    lVar1 = (longdouble)
            shrinkUnsignedFloat(this,(float)_DAT_08672750 * (param_1 + _DAT_0866ebd4),param_2);
    lVar1 = (longdouble)(float)((lVar1 + lVar1) - (longdouble)_DAT_086795b0);
  }
  return lVar1;
}

