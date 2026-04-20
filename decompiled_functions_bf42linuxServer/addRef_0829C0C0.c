// Original: addRef
// Cleaned: addRef
// Address: 0x0829C0C0


/* dice::ref2::world::HandFireArms::addRef() */

void __thiscall dice::ref2::world::HandFireArms::addRef(HandFireArms *this)

{
  *(int *)(this + 0x2ac) = *(int *)(this + 0x2ac) + 1;
  return;
}

