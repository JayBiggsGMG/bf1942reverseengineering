// Original: addRef
// Cleaned: addRef
// Address: 0x0819FB70


/* dice::ref2::world::ObjectDrawer::addRef() */

void __thiscall dice::ref2::world::ObjectDrawer::addRef(ObjectDrawer *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

