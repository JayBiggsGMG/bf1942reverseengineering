/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectSpawner::release
 * Entry: 008258f8
 * Naming: semantic
 */


/* dice::ref2::world::ObjectSpawner::release() */

longlong __thiscall dice::ref2::world::ObjectSpawner::release(ObjectSpawner *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x10c) - 1;
  *(int *)(this + 0x10c) = (int)lVar1;
  if ((lVar1 == 0) && (this != (ObjectSpawner *)0x0)) {
    (**(code **)(*(int *)this + 0xac))();
  }
  return lVar1;
}


