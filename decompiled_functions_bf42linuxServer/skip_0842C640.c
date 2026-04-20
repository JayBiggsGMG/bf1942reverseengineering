// Original: skip
// Cleaned: skip
// Address: 0x0842C640


/* dice::ref2::io::FlatLZOReadStream::skip(unsigned int) */

bool __thiscall dice::ref2::io::FlatLZOReadStream::skip(FlatLZOReadStream *this,uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(int *)(this + 0x48) + param_1;
  *(uint *)(this + 0x48) = uVar2;
  uVar1 = *(uint *)(*(int *)(this + 0x40) + 4);
  if (uVar2 > uVar1) {
    *(uint *)(this + 0x48) = uVar1;
  }
  return uVar2 <= uVar1;
}

