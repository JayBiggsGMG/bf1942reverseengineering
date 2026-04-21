// Original: addRef
// Cleaned: addRef
// Address: 0x083E02F0


/* dice::ref2::geom::PatchTerrainTemplate::addRef() */

void __thiscall dice::ref2::geom::PatchTerrainTemplate::addRef(PatchTerrainTemplate *this)

{
  *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
  return;
}

