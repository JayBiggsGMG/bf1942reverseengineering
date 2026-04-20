// Original: release
// Cleaned: release
// Address: 0x0845E6F0


/* dice::ref2::io::UnixFileAsyncResult::release() */

int __thiscall dice::ref2::io::UnixFileAsyncResult::release(UnixFileAsyncResult *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if ((iVar1 == 0) && (this != (UnixFileAsyncResult *)0x0)) {
    (**(code **)(*(int *)this + 0x18))(this);
  }
  return iVar1;
}

