/*
 * Program: Battlefield 1942
 * Function: IDirectInput_Mac::AddRef
 * Entry: 00010660
 * Naming: semantic
 */


/* IDirectInput_Mac::AddRef() */

longlong __thiscall IDirectInput_Mac::AddRef(IDirectInput_Mac *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


