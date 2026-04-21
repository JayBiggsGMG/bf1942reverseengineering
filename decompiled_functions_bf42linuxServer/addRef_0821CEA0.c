// Original: addRef
// Cleaned: addRef
// Address: 0x0821CEA0


/* dice::ref2::world::DistLodSelector::addRef() */

void __thiscall dice::ref2::world::DistLodSelector::addRef(DistLodSelector *this)

{
  *(int *)(this + 0x1c) = *(int *)(this + 0x1c) + 1;
  return;
}

