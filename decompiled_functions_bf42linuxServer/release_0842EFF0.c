// Original: release
// Cleaned: release
// Address: 0x0842EFF0


/* dice::ref2::io::MemStream::release() */

int __thiscall dice::ref2::io::MemStream::release(MemStream *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8) + -1;
  *(int *)(this + 8) = iVar1;
  if ((iVar1 == 0) && (this != (MemStream *)0x0)) {
    (**(code **)(*(int *)this + 0x4c))(this);
  }
  return iVar1;
}

