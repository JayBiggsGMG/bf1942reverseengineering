// Original: addRef
// Cleaned: addRef
// Address: 0x08321D20


/* dice::ref2::world::PlayerControlObject::addRef() */

void __thiscall dice::ref2::world::PlayerControlObject::addRef(PlayerControlObject *this)

{
  *(int *)(this + 0x108) = *(int *)(this + 0x108) + 1;
  return;
}

