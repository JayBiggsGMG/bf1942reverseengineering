/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::ParticleSystemTemplate::release
 * Entry: 00815878
 * Naming: semantic
 */


/* dice::ref2::geom::ParticleSystemTemplate::release() */

longlong __thiscall dice::ref2::geom::ParticleSystemTemplate::release(ParticleSystemTemplate *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 8) - 1;
  *(int *)(this + 8) = (int)lVar1;
  if ((lVar1 == 0) && (this != (ParticleSystemTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x20))();
  }
  return lVar1;
}


