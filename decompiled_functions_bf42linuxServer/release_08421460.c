// Original: release
// Cleaned: release
// Address: 0x08421460


/* dice::ref2::io::AsyncMultiStreamer::release() */

int __thiscall dice::ref2::io::AsyncMultiStreamer::release(AsyncMultiStreamer *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if ((iVar1 == 0) && (this != (AsyncMultiStreamer *)0x0)) {
    (**(code **)(*(int *)this + 0x1c))(this);
  }
  return iVar1;
}

