/*
 * Program: Battlefield 1942
 * Function: IDirectSound3DListener_Mac::IDirectSound3DListener_Mac
 * Entry: 00011990
 * Naming: semantic
 */


/* IDirectSound3DListener_Mac::IDirectSound3DListener_Mac() */

void * __thiscall
IDirectSound3DListener_Mac::IDirectSound3DListener_Mac(IDirectSound3DListener_Mac *this)

{
  void *pvVar1;
  
  *(undefined ***)this = &PTR_QueryInterface_008f15f8;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 0x48) = 0;
  pvVar1 = _memset(this + 8,0,0x40);
  *(undefined4 *)(this + 8) = 0x40;
  *(float *)(this + 0x3c) = 1.0;
  this[0x8c] = (IDirectSound3DListener_Mac)0x0;
  this[0x8d] = (IDirectSound3DListener_Mac)0x0;
  this[0x8e] = (IDirectSound3DListener_Mac)0x0;
  this[0x8f] = (IDirectSound3DListener_Mac)0x0;
  this[0x90] = (IDirectSound3DListener_Mac)0x0;
  return pvVar1;
}


