// Original: addRef
// Cleaned: addRef
// Address: 0x0822E260


/* dice::ref2::world::ControlPointNetworkable::addRef() */

void __thiscall dice::ref2::world::ControlPointNetworkable::addRef(ControlPointNetworkable *this)

{
  *(int *)(this + 0x48) = *(int *)(this + 0x48) + 1;
  return;
}

