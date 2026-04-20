// Original: shrinkUnsignedFloat
// Cleaned: shrinkUnsignedFloat
// Address: 0x083E15A0


/* dice::ref2::io::BitStream::shrinkUnsignedFloat(float, int) */

longdouble __thiscall
dice::ref2::io::BitStream::shrinkUnsignedFloat(BitStream *this,float param_1,int param_2)

{
  uint uVar1;
  longdouble lVar2;
  
  if (param_1 <= 1.0) {
    if (param_2 == 0x20) {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = (1 << ((byte)param_2 & 0x1f)) - 1;
    }
    lVar2 = (longdouble)
            (float)((longdouble)((longlong)ROUND((float)uVar1 * param_1) & 0xffffffff) /
                   (longdouble)uVar1);
  }
  else {
    lVar2 = (longdouble)0;
    this[0x20] = (BitStream)0x1;
    *(undefined4 *)(this + 0x24) = 4;
  }
  return lVar2;
}

