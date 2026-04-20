// Original: addRef
// Cleaned: addRef
// Address: 0x0821F580


/* dice::ref2::world::LodObjectTemplate::addRef() */

void __thiscall dice::ref2::world::LodObjectTemplate::addRef(LodObjectTemplate *this)

{
  *(int *)(this + 0x154) = *(int *)(this + 0x154) + 1;
  return;
}

