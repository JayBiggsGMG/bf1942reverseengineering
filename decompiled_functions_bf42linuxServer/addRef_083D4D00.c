// Original: addRef
// Cleaned: addRef
// Address: 0x083D4D00


/* dice::ref2::geom::PatchTerrainModule::addRef() */

void __thiscall dice::ref2::geom::PatchTerrainModule::addRef(PatchTerrainModule *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

