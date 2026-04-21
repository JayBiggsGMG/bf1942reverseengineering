// Original: addRef
// Cleaned: addRef
// Address: 0x0845E7A0


/* dice::ref2::io::UnixFileStream::addRef() */

void __thiscall dice::ref2::io::UnixFileStream::addRef(UnixFileStream *this)

{
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}

