// Original: readUnsignedFloat
// Cleaned: readUnsignedFloat
// Address: 0x083E14B0


/* dice::ref2::io::BitStream::readUnsignedFloat(int) */

longdouble __thiscall dice::ref2::io::BitStream::readUnsignedFloat(BitStream *this,int param_1)

{
  uint uVar1;
  uint uVar2;
  
  if (param_1 == 0x20) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (1 << ((byte)param_1 & 0x1f)) - 1;
  }
  uVar1 = readUnsigned(this,param_1);
  return (longdouble)(float)((longdouble)uVar1 / (longdouble)uVar2);
}

