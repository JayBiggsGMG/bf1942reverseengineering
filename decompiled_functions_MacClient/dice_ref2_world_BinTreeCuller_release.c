/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BinTreeCuller::release
 * Entry: 0082c8f8
 * Naming: semantic
 */


/* dice::ref2::world::BinTreeCuller::release() */

longlong __thiscall dice::ref2::world::BinTreeCuller::release(BinTreeCuller *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (BinTreeCuller *)0x0)) {
    (**(code **)(*(int *)this + 0x44))();
  }
  return lVar1;
}


