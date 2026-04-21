/*
 * Program: Battlefield 1942
 * Function: IDirectSound3DBuffer_Mac::Release
 * Entry: 00010ca8
 * Naming: semantic
 */


/* IDirectSound3DBuffer_Mac::Release() */

undefined4 __thiscall IDirectSound3DBuffer_Mac::Release(IDirectSound3DBuffer_Mac *this)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 - 1);
  if ((ulonglong)uVar1 - 1 == 0) {
    if (this != (IDirectSound3DBuffer_Mac *)0x0) {
      ~IDirectSound3DBuffer_Mac(this);
      operator_delete(this);
    }
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(this + 4);
  }
  return uVar2;
}


