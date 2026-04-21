/*
 * Program: Battlefield 1942
 * Function: IDirectSound3DListener_Mac::GetDopplerFactor
 * Entry: 00011bb0
 * Naming: semantic
 */


/* IDirectSound3DListener_Mac::GetDopplerFactor(float*) */

undefined8 __thiscall
IDirectSound3DListener_Mac::GetDopplerFactor(IDirectSound3DListener_Mac *this,float *param_1)

{
  if (param_1 == (float *)0x0) {
    return 0xffffffff80070057;
  }
  *param_1 = *(float *)(this + 0x44);
  return 0;
}


