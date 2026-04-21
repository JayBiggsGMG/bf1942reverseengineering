// Original: writeSigned
// Cleaned: writeSigned
// Address: 0x083E11C0


/* dice::ref2::io::BitStream::writeSigned(int, int) */

void __thiscall dice::ref2::io::BitStream::writeSigned(BitStream *this,int param_1,int param_2)

{
  if (param_1 < 0) {
    param_1 = -param_1;
    writeBool(this,true);
  }
  else {
    writeBool(this,false);
  }
  param_2 = param_2 + -1;
  writeUnsigned(this,param_1,param_2);
  return;
}

