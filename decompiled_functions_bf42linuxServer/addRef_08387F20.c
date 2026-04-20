// Original: addRef
// Cleaned: addRef
// Address: 0x08387F20


/* dice::ref2::geom::AnimatedMeshTemplate::addRef() */

void __thiscall dice::ref2::geom::AnimatedMeshTemplate::addRef(AnimatedMeshTemplate *this)

{
  *(int *)(this + 0x124) = *(int *)(this + 0x124) + 1;
  return;
}

