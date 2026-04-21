// Original: release
// Cleaned: release
// Address: 0x08422110


/* dice::ref2::io::BufferedStream::release() */

int __thiscall dice::ref2::io::BufferedStream::release(BufferedStream *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0xc) + -1;
  *(int *)(this + 0xc) = iVar1;
  if ((iVar1 == 0) && (this != (BufferedStream *)0x0)) {
    (**(code **)(*(int *)this + 0x3c))(this);
  }
  return iVar1;
}

