// Original: addRef
// Cleaned: addRef
// Address: 0x0817AF10


/* dice::ref2::world::Armor::addRef() */

void __thiscall dice::ref2::world::Armor::addRef(Armor *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

