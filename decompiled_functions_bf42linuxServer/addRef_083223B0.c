// Original: addRef
// Cleaned: addRef
// Address: 0x083223B0


/* dice::ref2::world::PlayerControlObjectTemplate::addRef() */

void __thiscall
dice::ref2::world::PlayerControlObjectTemplate::addRef(PlayerControlObjectTemplate *this)

{
  *(int *)(this + 0x154) = *(int *)(this + 0x154) + 1;
  return;
}

