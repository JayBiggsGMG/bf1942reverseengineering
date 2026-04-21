// Original: addRef
// Cleaned: addRef
// Address: 0x08396E00


/* dice::ref2::geom::HeightMap::addRef() */

void __thiscall dice::ref2::geom::HeightMap::addRef(HeightMap *this)

{
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}

