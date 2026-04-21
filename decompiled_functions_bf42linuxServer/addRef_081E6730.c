// Original: addRef
// Cleaned: addRef
// Address: 0x081E6730


/* dice::ref2::world::SpawnPoint::addRef() */

void __thiscall dice::ref2::world::SpawnPoint::addRef(SpawnPoint *this)

{
  *(int *)(this + 0x108) = *(int *)(this + 0x108) + 1;
  return;
}

