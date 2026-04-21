// Original: addRef
// Cleaned: addRef
// Address: 0x0842EFD0


/* dice::ref2::io::MemStream::addRef() */

void __thiscall dice::ref2::io::MemStream::addRef(MemStream *this)

{
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}

