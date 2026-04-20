// Original: addRef
// Cleaned: addRef
// Address: 0x082667C0


/* dice::ref2::world::PlayerModule::addRef() */

void __thiscall dice::ref2::world::PlayerModule::addRef(PlayerModule *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

