/*
 * Program: Battlefield 1942
 * Function: IDirectSound3DBuffer_Mac::GetConeOutsideVolume
 * Entry: 00010e28
 * Naming: semantic
 */


/* IDirectSound3DBuffer_Mac::GetConeOutsideVolume(long*) */

undefined8 __thiscall
IDirectSound3DBuffer_Mac::GetConeOutsideVolume(IDirectSound3DBuffer_Mac *this,long *param_1)

{
  if (param_1 == (long *)0x0) {
    return 0xffffffff80070057;
  }
  *param_1 = *(long *)(this + 0x38);
  return 0;
}


