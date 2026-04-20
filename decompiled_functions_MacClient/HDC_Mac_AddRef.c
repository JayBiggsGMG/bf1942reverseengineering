/*
 * Program: Battlefield 1942
 * Function: HDC_Mac::AddRef
 * Entry: 00025e54
 * Naming: semantic
 */


/* HDC_Mac::AddRef() */

longlong __thiscall HDC_Mac::AddRef(HDC_Mac *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


