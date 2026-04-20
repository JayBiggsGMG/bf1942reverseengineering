// Original: addRef
// Cleaned: addRef
// Address: 0x083284C0


/* dice::ref2::world::SeatObject::addRef() */

void __thiscall dice::ref2::world::SeatObject::addRef(SeatObject *this)

{
  *(int *)(this + 0x108) = *(int *)(this + 0x108) + 1;
  return;
}

