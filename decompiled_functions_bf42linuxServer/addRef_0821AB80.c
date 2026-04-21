// Original: addRef
// Cleaned: addRef
// Address: 0x0821AB80


/* dice::ref2::world::CompareLodSelectorTemplate::addRef() */

void __thiscall
dice::ref2::world::CompareLodSelectorTemplate::addRef(CompareLodSelectorTemplate *this)

{
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}

