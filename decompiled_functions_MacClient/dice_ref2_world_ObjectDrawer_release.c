/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectDrawer::release
 * Entry: 0082d04c
 * Naming: semantic
 */


/* dice::ref2::world::ObjectDrawer::release() */

longlong __thiscall dice::ref2::world::ObjectDrawer::release(ObjectDrawer *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (ObjectDrawer *)0x0)) {
    (**(code **)(*(int *)this + 0x34))();
  }
  return lVar1;
}


