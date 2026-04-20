// Original: addRef
// Cleaned: addRef
// Address: 0x083674A0


/* dice::ref2::MemoryPoolIndexable::addRef() */

void __thiscall dice::ref2::MemoryPoolIndexable::addRef(MemoryPoolIndexable *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

