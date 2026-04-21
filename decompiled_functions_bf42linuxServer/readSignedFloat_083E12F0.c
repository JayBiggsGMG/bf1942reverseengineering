// Original: readSignedFloat
// Cleaned: readSignedFloat
// Address: 0x083E12F0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::io::BitStream::readSignedFloat(int) */

longdouble __thiscall dice::ref2::io::BitStream::readSignedFloat(BitStream *this,int param_1)

{
  longdouble lVar1;
  
  lVar1 = (longdouble)readUnsignedFloat(this,param_1);
  return (longdouble)(float)((lVar1 + lVar1) - (longdouble)_DAT_086795b0);
}

