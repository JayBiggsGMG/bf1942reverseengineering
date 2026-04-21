/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::AnimatedBundleTemplate::release
 * Entry: 008185a8
 * Naming: semantic
 */


/* dice::ref2::world::AnimatedBundleTemplate::release() */

longlong __thiscall dice::ref2::world::AnimatedBundleTemplate::release(AnimatedBundleTemplate *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 400) - 1;
  *(int *)(this + 400) = (int)lVar1;
  if ((lVar1 == 0) && (this != (AnimatedBundleTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x48))();
  }
  return lVar1;
}


