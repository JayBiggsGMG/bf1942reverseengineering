// Original: addRef
// Cleaned: addRef
// Address: 0x0842E400


/* dice::ref2::io::FlatWriteStream::addRef() */

void __thiscall dice::ref2::io::FlatWriteStream::addRef(FlatWriteStream *this)

{
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}

