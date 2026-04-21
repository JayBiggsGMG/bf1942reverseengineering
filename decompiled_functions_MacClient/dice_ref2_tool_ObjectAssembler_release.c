/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectAssembler::release
 * Entry: 0083865c
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectAssembler::release() */

longlong __thiscall dice::ref2::tool::ObjectAssembler::release(ObjectAssembler *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (ObjectAssembler *)0x0)) {
    (**(code **)(*(int *)this + 0x28))();
  }
  return lVar1;
}


