/*
 * Program: Battlefield 1942
 * Function: IDirectSound3DBuffer_Mac::~IDirectSound3DBuffer_Mac
 * Entry: 00010c40
 * Naming: semantic
 */


/* IDirectSound3DBuffer_Mac::~IDirectSound3DBuffer_Mac() */

void __thiscall IDirectSound3DBuffer_Mac::~IDirectSound3DBuffer_Mac(IDirectSound3DBuffer_Mac *this)

{
  *(undefined ***)this = &PTR_QueryInterface_008f1648;
  if (*(int *)(this + 0x48) != 0) {
    *(undefined4 *)(*(int *)(this + 0x48) + 0xa8) = 0;
  }
  return;
}


