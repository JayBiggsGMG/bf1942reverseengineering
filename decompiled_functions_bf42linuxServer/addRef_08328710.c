// Original: addRef
// Cleaned: addRef
// Address: 0x08328710


/* dice::ref2::world::SeatObjectTemplate::addRef() */

void __thiscall dice::ref2::world::SeatObjectTemplate::addRef(SeatObjectTemplate *this)

{
  *(int *)(this + 0x154) = *(int *)(this + 0x154) + 1;
  return;
}

