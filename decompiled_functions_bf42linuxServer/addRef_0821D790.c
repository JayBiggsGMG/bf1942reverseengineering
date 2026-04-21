// Original: addRef
// Cleaned: addRef
// Address: 0x0821D790


/* dice::ref2::world::DistLodSelectorTemplate::addRef() */

void __thiscall dice::ref2::world::DistLodSelectorTemplate::addRef(DistLodSelectorTemplate *this)

{
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}

