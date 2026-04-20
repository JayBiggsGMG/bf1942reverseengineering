// Original: release
// Cleaned: release
// Address: 0x0845E7C0


/* dice::ref2::io::UnixFileStream::release() */

int __thiscall dice::ref2::io::UnixFileStream::release(UnixFileStream *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8) + -1;
  *(int *)(this + 8) = iVar1;
  if ((iVar1 == 0) && (this != (UnixFileStream *)0x0)) {
    (**(code **)(*(int *)this + 0x38))(this);
  }
  return iVar1;
}

