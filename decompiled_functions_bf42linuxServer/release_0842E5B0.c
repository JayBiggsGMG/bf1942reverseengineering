// Original: release
// Cleaned: release
// Address: 0x0842E5B0


/* dice::ref2::io::FlatXORWriteStream::release() */

int __thiscall dice::ref2::io::FlatXORWriteStream::release(FlatXORWriteStream *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x20) + -1;
  *(int *)(this + 0x20) = iVar1;
  if ((iVar1 == 0) && (this != (FlatXORWriteStream *)0x0)) {
    (**(code **)(*(int *)this + 0x4c))(this);
  }
  return iVar1;
}

