// Original: getHasHeat
// Cleaned: getHasHeat
// Address: 0x08294500


/* dice::ref2::world::FireArms::getHasHeat() */

bool __thiscall dice::ref2::world::FireArms::getHasHeat(FireArms *this)

{
  return *(float *)(*(int *)(this + 0x4c) + 0x304) < *(float *)(*(int *)(this + 0x4c) + 0x300);
}

