// Original: getNWeapons
// Cleaned: getNWeapons
// Address: 0x081B8D70


/* dice::ref2::world::FreeCamera::getNWeapons() */

int __thiscall dice::ref2::world::FreeCamera::getNWeapons(FreeCamera *this)

{
  return *(int *)(this + 0x118) - *(int *)(this + 0x114) >> 2;
}

