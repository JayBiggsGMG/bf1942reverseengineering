// Original: writeUnsignedFloat
// Cleaned: writeUnsignedFloat
// Address: 0x083E1500


/* dice::ref2::io::BitStream::writeUnsignedFloat(float, int) */

void __thiscall
dice::ref2::io::BitStream::writeUnsignedFloat(BitStream *this,float param_1,int param_2)

{
  uint uVar1;
  uint local_15c;
  
  if (param_1 <= 1.0) {
    if (param_2 == 0x20) {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = (1 << ((byte)param_2 & 0x1f)) - 1;
    }
    local_15c = (uint)(longlong)ROUND((float)uVar1 * param_1);
    writeUnsigned(this,local_15c,param_2);
  }
  else {
    this[0x20] = (BitStream)0x1;
    *(undefined4 *)(this + 0x24) = 4;
  }
  return;
}

