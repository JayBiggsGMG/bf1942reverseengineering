// Original: addRef
// Cleaned: addRef
// Address: 0x083DEFD0


/* dice::ref2::geom::PatchTerrain::addRef() */

void __thiscall dice::ref2::geom::PatchTerrain::addRef(PatchTerrain *this)

{
  *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
  return;
}

