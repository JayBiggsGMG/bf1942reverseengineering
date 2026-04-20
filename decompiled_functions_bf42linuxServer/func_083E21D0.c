// Original: set
// Cleaned: func_083E21D0
// Address: 0x083E21D0


/* dice::ref2::io::BitStream::set(unsigned char*, unsigned int) */

bool __thiscall dice::ref2::io::BitStream::set(BitStream *this,uchar *param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  if (param_2 <= uVar1) {
    memcpy(*(void **)this,param_1,param_2);
    setByteSize(this,param_2);
  }
  return param_2 <= uVar1;
}

