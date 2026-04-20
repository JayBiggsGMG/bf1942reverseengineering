// Original: addRef
// Cleaned: addRef
// Address: 0x081E70E0


/* dice::ref2::world::SpawnPointTemplate::addRef() */

void __thiscall dice::ref2::world::SpawnPointTemplate::addRef(SpawnPointTemplate *this)

{
  *(int *)(this + 0x138) = *(int *)(this + 0x138) + 1;
  return;
}

