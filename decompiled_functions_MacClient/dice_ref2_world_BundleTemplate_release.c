/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BundleTemplate::release
 * Entry: 00800f9c
 * Naming: semantic
 */


/* dice::ref2::world::BundleTemplate::release() */

longlong __thiscall dice::ref2::world::BundleTemplate::release(BundleTemplate *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x17c) - 1;
  *(int *)(this + 0x17c) = (int)lVar1;
  if ((lVar1 == 0) && (this != (BundleTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x48))();
  }
  return lVar1;
}


