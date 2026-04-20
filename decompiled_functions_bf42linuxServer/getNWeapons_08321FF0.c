// Original: getNWeapons
// Cleaned: getNWeapons
// Address: 0x08321FF0


/* dice::ref2::world::PlayerControlObject::getNWeapons() */

int __thiscall dice::ref2::world::PlayerControlObject::getNWeapons(PlayerControlObject *this)

{
  return *(int *)(this + 0x158) - *(int *)(this + 0x154) >> 2;
}

