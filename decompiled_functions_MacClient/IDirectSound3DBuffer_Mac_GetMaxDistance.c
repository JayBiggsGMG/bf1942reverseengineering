/*
 * Program: Battlefield 1942
 * Function: IDirectSound3DBuffer_Mac::GetMaxDistance
 * Entry: 00010e4c
 * Naming: semantic
 */


/* IDirectSound3DBuffer_Mac::GetMaxDistance(float*) */

undefined8 __thiscall
IDirectSound3DBuffer_Mac::GetMaxDistance(IDirectSound3DBuffer_Mac *this,float *param_1)

{
  if (param_1 == (float *)0x0) {
    return 0xffffffff80070057;
  }
  *param_1 = *(float *)(this + 0x40);
  return 0;
}


