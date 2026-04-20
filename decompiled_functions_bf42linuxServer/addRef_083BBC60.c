// Original: addRef
// Cleaned: addRef
// Address: 0x083BBC60


/* dice::ref2::geom::StandardMeshTemplate::addRef() */

void __thiscall dice::ref2::geom::StandardMeshTemplate::addRef(StandardMeshTemplate *this)

{
  *(int *)(this + 0x120) = *(int *)(this + 0x120) + 1;
  return;
}

