/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::ParticleSystemTemplate::addRef
 * Entry: 0086f44c
 * Naming: semantic
 */


/* dice::ref2::geom::ParticleSystemTemplate::addRef() */

longlong __thiscall dice::ref2::geom::ParticleSystemTemplate::addRef(ParticleSystemTemplate *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 8);
  *(int *)(this + 8) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


