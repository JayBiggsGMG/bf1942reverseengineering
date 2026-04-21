// Original: getAvailableBytes
// Cleaned: getAvailableBytes
// Address: 0x0845C090


/* dice::ref2::io::UnixFileStream::getAvailableBytes() */

int __thiscall dice::ref2::io::UnixFileStream::getAvailableBytes(UnixFileStream *this)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*(int *)this + 0x30))(this);
  iVar2 = (**(code **)(*(int *)this + 0x2c))(this);
  return iVar1 - iVar2;
}

