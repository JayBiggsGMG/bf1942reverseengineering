/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ParticleTemplate::release
 * Entry: 0081330c
 * Naming: semantic
 */


/* dice::ref2::world::ParticleTemplate::release() */

longlong __thiscall dice::ref2::world::ParticleTemplate::release(ParticleTemplate *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x38) - 1;
  *(int *)(this + 0x38) = (int)lVar1;
  if ((lVar1 == 0) && (this != (ParticleTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x48))();
  }
  return lVar1;
}


