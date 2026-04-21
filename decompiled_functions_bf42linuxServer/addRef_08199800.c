// Original: addRef
// Cleaned: addRef
// Address: 0x08199800


/* dice::ref2::world::PlayerObject::addRef() */

void __thiscall dice::ref2::world::PlayerObject::addRef(PlayerObject *this)

{
  *(int *)(this + 0xe4) = *(int *)(this + 0xe4) + 1;
  return;
}

