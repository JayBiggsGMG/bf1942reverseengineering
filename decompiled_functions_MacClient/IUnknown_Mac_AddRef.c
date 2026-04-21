/*
 * Program: Battlefield 1942
 * Function: IUnknown_Mac::AddRef
 * Entry: 000237f4
 * Naming: semantic
 */


/* IUnknown_Mac::AddRef() */

longlong __thiscall IUnknown_Mac::AddRef(IUnknown_Mac *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


