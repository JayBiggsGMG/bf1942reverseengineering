// Original: addRef
// Cleaned: addRef
// Address: 0x0837F170


/* dice::ref2::geom::NullTerrain::addRef() */

void __thiscall dice::ref2::geom::NullTerrain::addRef(NullTerrain *this)

{
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}

