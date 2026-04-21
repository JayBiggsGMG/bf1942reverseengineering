// Original: addRef
// Cleaned: addRef
// Address: 0x0842E4B0


/* dice::ref2::io::FlatReadStream::addRef() */

void __thiscall dice::ref2::io::FlatReadStream::addRef(FlatReadStream *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

