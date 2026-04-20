/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::SetClipPlane
 * Entry: 00019be0
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::SetClipPlane(unsigned long, float const*) */

undefined8 __thiscall
IDirect3DDevice8_Mac::SetClipPlane(IDirect3DDevice8_Mac *this,ulong param_1,float *param_2)

{
  *(float *)(this + 0xb0) = *param_2;
  return 0;
}


