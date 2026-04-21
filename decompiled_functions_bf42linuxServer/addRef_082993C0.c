// Original: addRef
// Cleaned: addRef
// Address: 0x082993C0


/* dice::ref2::world::Item::addRef() */

void __thiscall dice::ref2::world::Item::addRef(Item *this)

{
  *(int *)(this + 0x108) = *(int *)(this + 0x108) + 1;
  return;
}

