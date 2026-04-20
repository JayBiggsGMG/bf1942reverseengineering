/*
 * Program: Battlefield 1942
 * Function: IDirectSound3DListener_Mac::GetDistanceFactor
 * Entry: 00011b8c
 * Naming: semantic
 */


/* IDirectSound3DListener_Mac::GetDistanceFactor(float*) */

undefined8 __thiscall
IDirectSound3DListener_Mac::GetDistanceFactor(IDirectSound3DListener_Mac *this,float *param_1)

{
  if (param_1 == (float *)0x0) {
    return 0xffffffff80070057;
  }
  *param_1 = *(float *)(this + 0x3c);
  return 0;
}


