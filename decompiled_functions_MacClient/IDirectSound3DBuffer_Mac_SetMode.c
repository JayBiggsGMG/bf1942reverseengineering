/*
 * Program: Battlefield 1942
 * Function: IDirectSound3DBuffer_Mac::SetMode
 * Entry: 00011254
 * Naming: semantic
 */


/* IDirectSound3DBuffer_Mac::SetMode(unsigned long, unsigned long) */

undefined8 __thiscall
IDirectSound3DBuffer_Mac::SetMode(IDirectSound3DBuffer_Mac *this,ulong param_1,ulong param_2)

{
  bool bVar1;
  undefined8 uVar2;
  
  if ((param_2 == 1) || (param_2 == 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    *(ulong *)(this + 0x44) = param_1;
    this[0x51] = (IDirectSound3DBuffer_Mac)0x1;
    if (param_2 == 0) {
      MacUpdateListener(this);
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff80070057;
  }
  return uVar2;
}


