/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Object::release
 * Entry: 00815b84
 * Naming: semantic
 */


/* dice::ref2::world::Object::release() */

longlong __thiscall dice::ref2::world::Object::release(Object *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0xdc) - 1;
  *(int *)(this + 0xdc) = (int)lVar1;
  if ((lVar1 == 0) && (this != (Object *)0x0)) {
    (**(code **)(*(int *)this + 0xac))();
  }
  return lVar1;
}


