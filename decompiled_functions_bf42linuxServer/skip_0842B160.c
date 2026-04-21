// Original: skip
// Cleaned: skip
// Address: 0x0842B160


/* dice::ref2::io::FlatReadStream::skip(unsigned int) */

bool __thiscall dice::ref2::io::FlatReadStream::skip(FlatReadStream *this,uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(int *)(this + 0x14) + param_1;
  *(uint *)(this + 0x14) = uVar2;
  uVar1 = **(uint **)(this + 0xc);
  if (uVar2 > uVar1) {
    *(uint *)(this + 0x14) = uVar1;
  }
  return uVar2 <= uVar1;
}

