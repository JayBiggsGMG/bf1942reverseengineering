/*
 * Program: Battlefield 1942
 * Function: IDirectSound3DListener_Mac::AddRef
 * Entry: 00011a64
 * Naming: semantic
 */


/* IDirectSound3DListener_Mac::AddRef() */

longlong __thiscall IDirectSound3DListener_Mac::AddRef(IDirectSound3DListener_Mac *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


