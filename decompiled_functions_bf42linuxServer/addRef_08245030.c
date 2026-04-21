// Original: addRef
// Cleaned: addRef
// Address: 0x08245030


/* dice::ref2::world::Sector::addRef() */

void __thiscall dice::ref2::world::Sector::addRef(Sector *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

