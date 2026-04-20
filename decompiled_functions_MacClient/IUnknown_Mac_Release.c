/*
 * Program: Battlefield 1942
 * Function: IUnknown_Mac::Release
 * Entry: 00023808
 * Naming: semantic
 */


/* IUnknown_Mac::Release() */

longlong __thiscall IUnknown_Mac::Release(IUnknown_Mac *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if (lVar1 == 0) {
    if (this != (IUnknown_Mac *)0x0) {
      (**(code **)(*(int *)this + 0x10))();
    }
    lVar1 = 0;
  }
  return lVar1;
}


