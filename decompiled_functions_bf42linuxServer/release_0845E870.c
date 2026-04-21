// Original: release
// Cleaned: release
// Address: 0x0845E870


/* dice::ref2::io::UnixFileSystem::release() */

int __thiscall dice::ref2::io::UnixFileSystem::release(UnixFileSystem *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8) + -1;
  *(int *)(this + 8) = iVar1;
  if ((iVar1 == 0) && (this != (UnixFileSystem *)0x0)) {
    (**(code **)(*(int *)this + 0x3c))(this);
  }
  return iVar1;
}

