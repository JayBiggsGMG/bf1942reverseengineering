/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectEditor2::release
 * Entry: 00837550
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectEditor2::release() */

longlong __thiscall dice::ref2::tool::ObjectEditor2::release(ObjectEditor2 *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (ObjectEditor2 *)0x0)) {
    (**(code **)(*(int *)this + 0x28))();
  }
  return lVar1;
}


