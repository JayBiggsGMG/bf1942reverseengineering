// Original: release
// Cleaned: release
// Address: 0x0842E4C0


/* dice::ref2::io::FlatReadStream::release() */

int __thiscall dice::ref2::io::FlatReadStream::release(FlatReadStream *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if ((iVar1 == 0) && (this != (FlatReadStream *)0x0)) {
    (**(code **)(*(int *)this + 0x38))(this);
  }
  return iVar1;
}

