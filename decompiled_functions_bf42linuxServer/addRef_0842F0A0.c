// Original: addRef
// Cleaned: addRef
// Address: 0x0842F0A0


/* dice::ref2::io::DummySyncResult<unsigned int>::addRef() */

void __thiscall
dice::ref2::io::DummySyncResult<unsigned_int>::addRef(DummySyncResult<unsigned_int> *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

