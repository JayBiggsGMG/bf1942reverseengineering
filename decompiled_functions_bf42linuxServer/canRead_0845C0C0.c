// Original: canRead
// Cleaned: canRead
// Address: 0x0845C0C0


/* dice::ref2::io::UnixFileStream::canRead() */

bool __thiscall dice::ref2::io::UnixFileStream::canRead(UnixFileStream *this)

{
  return *(uint *)(this + 0x1c) < 2;
}

