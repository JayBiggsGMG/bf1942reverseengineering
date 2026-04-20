// Original: addRef
// Cleaned: addRef
// Address: 0x084220E0


/* dice::ref2::io::BufferedStream::addRef() */

void __thiscall dice::ref2::io::BufferedStream::addRef(BufferedStream *this)

{
  *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
  return;
}

