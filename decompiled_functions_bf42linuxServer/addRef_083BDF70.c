// Original: addRef
// Cleaned: addRef
// Address: 0x083BDF70


/* dice::ref2::geom::StandardMeshLightSampling::addRef() */

void __thiscall dice::ref2::geom::StandardMeshLightSampling::addRef(StandardMeshLightSampling *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

