// Original: addRef
// Cleaned: addRef
// Address: 0x0836CD80


/* dice::ref2::MemoryPoolNull::addRef() */

void __thiscall dice::ref2::MemoryPoolNull::addRef(MemoryPoolNull *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

