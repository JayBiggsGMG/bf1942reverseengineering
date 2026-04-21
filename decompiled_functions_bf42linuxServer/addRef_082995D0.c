// Original: addRef
// Cleaned: addRef
// Address: 0x082995D0


/* dice::ref2::world::ItemTemplate::addRef() */

void __thiscall dice::ref2::world::ItemTemplate::addRef(ItemTemplate *this)

{
  *(int *)(this + 0x154) = *(int *)(this + 0x154) + 1;
  return;
}

