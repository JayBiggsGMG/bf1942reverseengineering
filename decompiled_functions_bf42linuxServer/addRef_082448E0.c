// Original: addRef
// Cleaned: addRef
// Address: 0x082448E0


/* dice::ref2::world::PortalPassing::addRef() */

void __thiscall dice::ref2::world::PortalPassing::addRef(PortalPassing *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

