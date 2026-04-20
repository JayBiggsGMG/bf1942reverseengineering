/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LodObjectTemplate::release
 * Entry: 0080e8f8
 * Naming: semantic
 */


/* dice::ref2::world::LodObjectTemplate::release() */

longlong __thiscall dice::ref2::world::LodObjectTemplate::release(LodObjectTemplate *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x194) - 1;
  *(int *)(this + 0x194) = (int)lVar1;
  if ((lVar1 == 0) && (this != (LodObjectTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x48))();
  }
  return lVar1;
}


