// Original: getAvailableBytes
// Cleaned: getAvailableBytes
// Address: 0x0842EC60


/* dice::ref2::io::MemStream::getAvailableBytes() */

int __thiscall dice::ref2::io::MemStream::getAvailableBytes(MemStream *this)

{
  return *(int *)(this + 0x10) - *(int *)(this + 0x18);
}

