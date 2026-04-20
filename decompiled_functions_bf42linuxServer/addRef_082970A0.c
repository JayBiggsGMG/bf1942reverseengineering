// Original: addRef
// Cleaned: addRef
// Address: 0x082970A0


/* dice::ref2::world::FireArms::addRef() */

void __thiscall dice::ref2::world::FireArms::addRef(FireArms *this)

{
  *(int *)(this + 0x164) = *(int *)(this + 0x164) + 1;
  return;
}

