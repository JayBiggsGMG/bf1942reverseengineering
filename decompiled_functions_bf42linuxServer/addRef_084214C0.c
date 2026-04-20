// Original: addRef
// Cleaned: addRef
// Address: 0x084214C0


/* dice::ref2::io::AsyncMultiStream::addRef() */

void __thiscall dice::ref2::io::AsyncMultiStream::addRef(AsyncMultiStream *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

