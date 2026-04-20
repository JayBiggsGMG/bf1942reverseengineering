// Original: addRef
// Cleaned: addRef
// Address: 0x0842E590


/* dice::ref2::io::FlatXORWriteStream::addRef() */

void __thiscall dice::ref2::io::FlatXORWriteStream::addRef(FlatXORWriteStream *this)

{
  *(int *)(this + 0x20) = *(int *)(this + 0x20) + 1;
  return;
}

