/*
 * Program: Battlefield 1942
 * Function: IDirectSound3DBuffer_Mac::SetConeOutsideVolume
 * Entry: 0001111c
 * Naming: semantic
 */


/* IDirectSound3DBuffer_Mac::SetConeOutsideVolume(long, unsigned long) */

undefined8 __thiscall
IDirectSound3DBuffer_Mac::SetConeOutsideVolume
          (IDirectSound3DBuffer_Mac *this,long param_1,ulong param_2)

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
    *(long *)(this + 0x38) = param_1;
    this[0x50] = (IDirectSound3DBuffer_Mac)0x1;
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


