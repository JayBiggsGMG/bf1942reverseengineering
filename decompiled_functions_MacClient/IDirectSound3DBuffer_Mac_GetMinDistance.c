/*
 * Program: Battlefield 1942
 * Function: IDirectSound3DBuffer_Mac::GetMinDistance
 * Entry: 00010e70
 * Naming: semantic
 */


/* IDirectSound3DBuffer_Mac::GetMinDistance(float*) */

undefined8 __thiscall
IDirectSound3DBuffer_Mac::GetMinDistance(IDirectSound3DBuffer_Mac *this,float *param_1)

{
  if (param_1 == (float *)0x0) {
    return 0xffffffff80070057;
  }
  *param_1 = *(float *)(this + 0x3c);
  return 0;
}


