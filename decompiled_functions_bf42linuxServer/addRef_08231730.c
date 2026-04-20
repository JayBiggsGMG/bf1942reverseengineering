// Original: addRef
// Cleaned: addRef
// Address: 0x08231730


/* dice::ref2::world::FreeCameraNetworkable::addRef() */

void __thiscall dice::ref2::world::FreeCameraNetworkable::addRef(FreeCameraNetworkable *this)

{
  *(int *)(this + 0x48) = *(int *)(this + 0x48) + 1;
  return;
}

