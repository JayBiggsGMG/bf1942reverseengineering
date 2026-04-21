// Original: getAvailableBytes
// Cleaned: getAvailableBytes
// Address: 0x0842C670


/* dice::ref2::io::FlatLZOReadStream::getAvailableBytes() */

int __thiscall dice::ref2::io::FlatLZOReadStream::getAvailableBytes(FlatLZOReadStream *this)

{
  return *(int *)(*(int *)(this + 0x40) + 4) - *(int *)(this + 0x48);
}

