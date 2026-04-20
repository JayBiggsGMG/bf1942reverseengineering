/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EntryPoint::release
 * Entry: 00829e10
 * Naming: semantic
 */


/* dice::ref2::world::EntryPoint::release() */

longlong __thiscall dice::ref2::world::EntryPoint::release(EntryPoint *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x110) - 1;
  *(int *)(this + 0x110) = (int)lVar1;
  if ((lVar1 == 0) && (this != (EntryPoint *)0x0)) {
    (**(code **)(*(int *)this + 0xac))();
  }
  return lVar1;
}


