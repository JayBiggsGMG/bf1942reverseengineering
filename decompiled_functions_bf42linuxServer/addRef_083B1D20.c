// Original: addRef
// Cleaned: addRef
// Address: 0x083B1D20


/* dice::ref2::geom::ParticleSystemTemplate::addRef() */

void __thiscall dice::ref2::geom::ParticleSystemTemplate::addRef(ParticleSystemTemplate *this)

{
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}

