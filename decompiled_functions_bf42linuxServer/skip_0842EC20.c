// Original: skip
// Cleaned: skip
// Address: 0x0842EC20


/* dice::ref2::io::MemStream::skip(unsigned int) */

undefined4 __thiscall dice::ref2::io::MemStream::skip(MemStream *this,uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*(int *)this + 0x18))(this);
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = *(int *)(this + 0x18);
    *(uint *)(this + 0x18) = param_1 + iVar1;
    if (*(uint *)(this + 0x10) < param_1 + iVar1) {
      *(uint *)(this + 0x18) = *(uint *)(this + 0x10);
    }
    uVar2 = 1;
  }
  return uVar2;
}

