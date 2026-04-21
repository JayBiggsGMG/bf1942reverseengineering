/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::CompositeObject::release
 * Entry: 0082d450
 * Naming: semantic
 */


/* dice::ref2::world::CompositeObject::release() */

longlong __thiscall dice::ref2::world::CompositeObject::release(CompositeObject *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0xe8) - 1;
  *(int *)(this + 0xe8) = (int)lVar1;
  if ((lVar1 == 0) && (this != (CompositeObject *)0x0)) {
    (**(code **)(*(int *)this + 0xac))();
  }
  return lVar1;
}


