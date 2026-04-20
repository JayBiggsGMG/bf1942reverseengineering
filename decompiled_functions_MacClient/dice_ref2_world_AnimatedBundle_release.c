/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::AnimatedBundle::release
 * Entry: 00818364
 * Naming: semantic
 */


/* dice::ref2::world::AnimatedBundle::release() */

longlong __thiscall dice::ref2::world::AnimatedBundle::release(AnimatedBundle *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x110) - 1;
  *(int *)(this + 0x110) = (int)lVar1;
  if ((lVar1 == 0) && (this != (AnimatedBundle *)0x0)) {
    (**(code **)(*(int *)this + 0xac))();
  }
  return lVar1;
}


