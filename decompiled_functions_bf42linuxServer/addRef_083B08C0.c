// Original: addRef
// Cleaned: addRef
// Address: 0x083B08C0


/* dice::ref2::geom::ParticleSystem::addRef() */

void __thiscall dice::ref2::geom::ParticleSystem::addRef(ParticleSystem *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

