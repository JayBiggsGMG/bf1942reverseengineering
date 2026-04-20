// Original: getAvailableBytes
// Cleaned: getAvailableBytes
// Address: 0x0842B190


/* dice::ref2::io::FlatReadStream::getAvailableBytes() */

int __thiscall dice::ref2::io::FlatReadStream::getAvailableBytes(FlatReadStream *this)

{
  return **(int **)(this + 0xc) - *(int *)(this + 0x14);
}

