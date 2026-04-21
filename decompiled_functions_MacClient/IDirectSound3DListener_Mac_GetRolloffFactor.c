/*
 * Program: Battlefield 1942
 * Function: IDirectSound3DListener_Mac::GetRolloffFactor
 * Entry: 00011c68
 * Naming: semantic
 */


/* IDirectSound3DListener_Mac::GetRolloffFactor(float*) */

undefined8 __thiscall
IDirectSound3DListener_Mac::GetRolloffFactor(IDirectSound3DListener_Mac *this,float *param_1)

{
  if (param_1 == (float *)0x0) {
    return 0xffffffff80070057;
  }
  *param_1 = *(float *)(this + 0x40);
  return 0;
}


