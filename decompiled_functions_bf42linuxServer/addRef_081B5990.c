// Original: addRef
// Cleaned: addRef
// Address: 0x081B5990


/* dice::ref2::world::EntryPoint::addRef() */

void __thiscall dice::ref2::world::EntryPoint::addRef(EntryPoint *this)

{
  *(int *)(this + 0x108) = *(int *)(this + 0x108) + 1;
  return;
}

