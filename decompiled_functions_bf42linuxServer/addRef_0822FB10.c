// Original: addRef
// Cleaned: addRef
// Address: 0x0822FB10


/* dice::ref2::world::EngineNetworkable::addRef() */

void __thiscall dice::ref2::world::EngineNetworkable::addRef(EngineNetworkable *this)

{
  *(int *)(this + 0x48) = *(int *)(this + 0x48) + 1;
  return;
}

