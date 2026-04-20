// Original: release
// Cleaned: release
// Address: 0x084214D0


/* dice::ref2::io::AsyncMultiStream::release() */

int __thiscall dice::ref2::io::AsyncMultiStream::release(AsyncMultiStream *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if ((iVar1 == 0) && (this != (AsyncMultiStream *)0x0)) {
    (**(code **)(*(int *)this + 0x30))(this);
  }
  return iVar1;
}

