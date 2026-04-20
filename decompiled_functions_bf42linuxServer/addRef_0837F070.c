// Original: addRef
// Cleaned: addRef
// Address: 0x0837F070


/* dice::ref2::geom::NullHeightMap::addRef() */

void __thiscall dice::ref2::geom::NullHeightMap::addRef(NullHeightMap *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

