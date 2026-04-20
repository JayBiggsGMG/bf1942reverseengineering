// Original: addRef
// Cleaned: addRef
// Address: 0x0842E520


/* dice::ref2::io::FlatLZOReadStream::addRef() */

void __thiscall dice::ref2::io::FlatLZOReadStream::addRef(FlatLZOReadStream *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

