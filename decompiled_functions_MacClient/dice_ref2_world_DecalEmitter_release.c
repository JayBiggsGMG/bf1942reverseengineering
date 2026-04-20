/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DecalEmitter::release
 * Entry: 008100fc
 * Naming: semantic
 */


/* dice::ref2::world::DecalEmitter::release() */

longlong __thiscall dice::ref2::world::DecalEmitter::release(DecalEmitter *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 8) - 1;
  *(int *)(this + 8) = (int)lVar1;
  if ((lVar1 == 0) && (this != (DecalEmitter *)0x0)) {
    (**(code **)(*(int *)this + 0x1c))();
  }
  return lVar1;
}


