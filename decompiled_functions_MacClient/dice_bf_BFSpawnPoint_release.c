/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPoint::release
 * Entry: 0088686c
 * Naming: semantic
 */


/* dice::bf::BFSpawnPoint::release() */

longlong __thiscall dice::bf::BFSpawnPoint::release(BFSpawnPoint *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x110) - 1;
  *(int *)(this + 0x110) = (int)lVar1;
  if ((lVar1 == 0) && (this != (BFSpawnPoint *)0x0)) {
    (**(code **)(*(int *)this + 0xac))();
  }
  return lVar1;
}


