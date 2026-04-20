/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LodObject::release
 * Entry: 0080e5d8
 * Naming: semantic
 */


/* dice::ref2::world::LodObject::release() */

longlong __thiscall dice::ref2::world::LodObject::release(LodObject *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x110) - 1;
  *(int *)(this + 0x110) = (int)lVar1;
  if ((lVar1 == 0) && (this != (LodObject *)0x0)) {
    (**(code **)(*(int *)this + 0x18))();
  }
  return lVar1;
}


