/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SpawnPoint::release
 * Entry: 0082bc20
 * Naming: semantic
 */


/* dice::ref2::world::SpawnPoint::release() */

longlong __thiscall dice::ref2::world::SpawnPoint::release(SpawnPoint *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x110) - 1;
  *(int *)(this + 0x110) = (int)lVar1;
  if ((lVar1 == 0) && (this != (SpawnPoint *)0x0)) {
    (**(code **)(*(int *)this + 0xac))();
  }
  return lVar1;
}


