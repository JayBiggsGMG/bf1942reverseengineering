/*
 * Program: Battlefield 1942
 * Function: HGDIOBJ_Mac::AddRef
 * Entry: 000263f4
 * Naming: semantic
 */


/* HGDIOBJ_Mac::AddRef() */

longlong __thiscall HGDIOBJ_Mac::AddRef(HGDIOBJ_Mac *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


