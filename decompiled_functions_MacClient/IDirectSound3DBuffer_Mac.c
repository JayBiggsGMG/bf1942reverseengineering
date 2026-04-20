/*
 * Program: Battlefield 1942
 * Function: IDirectSound3DBuffer_Mac::IDirectSound3DBuffer_Mac
 * Entry: 00010b9c
 * Naming: semantic
 */


/* IDirectSound3DBuffer_Mac::IDirectSound3DBuffer_Mac() */

void * __thiscall IDirectSound3DBuffer_Mac::IDirectSound3DBuffer_Mac(IDirectSound3DBuffer_Mac *this)

{
  void *pvVar1;
  
  *(undefined ***)this = &PTR_QueryInterface_008f1648;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 0x48) = 0;
  pvVar1 = _memset(this + 8,0,0x40);
  *(undefined4 *)(this + 8) = 0x40;
  *(float *)(this + 0x3c) = 1.0;
  *(float *)(this + 0x40) = 1e+09;
  this[0x4c] = (IDirectSound3DBuffer_Mac)0x0;
  this[0x4d] = (IDirectSound3DBuffer_Mac)0x0;
  this[0x4e] = (IDirectSound3DBuffer_Mac)0x0;
  this[0x4f] = (IDirectSound3DBuffer_Mac)0x0;
  this[0x50] = (IDirectSound3DBuffer_Mac)0x0;
  this[0x51] = (IDirectSound3DBuffer_Mac)0x0;
  return pvVar1;
}


