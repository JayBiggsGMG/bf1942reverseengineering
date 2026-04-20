// Original: addRef
// Cleaned: addRef
// Address: 0x083C6380


/* dice::ref2::geom::TreeMeshTemplate::addRef() */

void __thiscall dice::ref2::geom::TreeMeshTemplate::addRef(TreeMeshTemplate *this)

{
  *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
  return;
}

