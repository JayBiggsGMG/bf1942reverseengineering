/*
 * Program: Battlefield 1942
 * Function: IDirectSound3DBuffer_Mac::SetConeAngles
 * Entry: 00011040
 * Naming: semantic
 */


/* IDirectSound3DBuffer_Mac::SetConeAngles(unsigned long, unsigned long, unsigned long) */

undefined8 __thiscall
IDirectSound3DBuffer_Mac::SetConeAngles
          (IDirectSound3DBuffer_Mac *this,ulong param_1,ulong param_2,ulong param_3)

{
  bool bVar1;
  undefined8 uVar2;
  
  if ((param_3 == 1) || (param_3 == 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    *(ulong *)(this + 0x24) = param_1;
    *(ulong *)(this + 0x28) = param_2;
    this[0x4e] = (IDirectSound3DBuffer_Mac)0x1;
    if (param_3 == 0) {
      MacUpdateListener(this);
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff80070057;
  }
  return uVar2;
}


