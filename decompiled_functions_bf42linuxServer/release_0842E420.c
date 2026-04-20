// Original: release
// Cleaned: release
// Address: 0x0842E420


/* dice::ref2::io::FlatWriteStream::release() */

int __thiscall dice::ref2::io::FlatWriteStream::release(FlatWriteStream *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8) + -1;
  *(int *)(this + 8) = iVar1;
  if ((iVar1 == 0) && (this != (FlatWriteStream *)0x0)) {
    (**(code **)(*(int *)this + 0x38))(this);
  }
  return iVar1;
}

