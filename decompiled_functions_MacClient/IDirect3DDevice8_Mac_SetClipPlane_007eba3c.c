/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::SetClipPlane
 * Entry: 007eba3c
 * Naming: semantic
 */


/* non-virtual thunk to IDirect3DDevice8_Mac::SetClipPlane(unsigned long, float const*) */

void __thiscall
IDirect3DDevice8_Mac::SetClipPlane(IDirect3DDevice8_Mac *this,ulong param_1,float *param_2)

{
  SetClipPlane(this + -8,param_1,param_2);
  return;
}


