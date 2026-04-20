// Original: getAvailableBytes
// Cleaned: getAvailableBytes
// Address: 0x08421AA0


/* dice::ref2::io::BufferedStream::getAvailableBytes() */

int __thiscall dice::ref2::io::BufferedStream::getAvailableBytes(BufferedStream *this)

{
  int iVar1;
  
  flushWrite();
  iVar1 = (**(code **)(**(int **)(this + 0x10) + 0x18))(*(int **)(this + 0x10));
  return (iVar1 + *(int *)(this + 0x20)) - *(int *)(this + 0x24);
}

