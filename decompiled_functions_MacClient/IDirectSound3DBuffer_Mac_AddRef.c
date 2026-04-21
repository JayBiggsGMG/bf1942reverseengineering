/*
 * Program: Battlefield 1942
 * Function: IDirectSound3DBuffer_Mac::AddRef
 * Entry: 00010c94
 * Naming: semantic
 */


/* IDirectSound3DBuffer_Mac::AddRef() */

longlong __thiscall IDirectSound3DBuffer_Mac::AddRef(IDirectSound3DBuffer_Mac *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


