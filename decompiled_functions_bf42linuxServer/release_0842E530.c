// Original: release
// Cleaned: release
// Address: 0x0842E530


/* dice::ref2::io::FlatLZOReadStream::release() */

int __thiscall dice::ref2::io::FlatLZOReadStream::release(FlatLZOReadStream *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if ((iVar1 == 0) && (this != (FlatLZOReadStream *)0x0)) {
    (**(code **)(*(int *)this + 0x38))(this);
  }
  return iVar1;
}

