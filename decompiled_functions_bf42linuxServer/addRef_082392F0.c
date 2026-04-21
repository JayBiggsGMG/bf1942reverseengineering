// Original: addRef
// Cleaned: addRef
// Address: 0x082392F0


/* dice::ref2::world::PlayerControlObjectNetworkable::addRef() */

void __thiscall
dice::ref2::world::PlayerControlObjectNetworkable::addRef(PlayerControlObjectNetworkable *this)

{
  *(int *)(this + 0x48) = *(int *)(this + 0x48) + 1;
  return;
}

