/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::QuadTreeCuller::release
 * Entry: 0082cdd4
 * Naming: semantic
 */


/* dice::ref2::world::QuadTreeCuller::release() */

longlong __thiscall dice::ref2::world::QuadTreeCuller::release(QuadTreeCuller *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (QuadTreeCuller *)0x0)) {
    (**(code **)(*(int *)this + 0x44))();
  }
  return lVar1;
}


