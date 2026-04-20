/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::GetClipPlane
 * Entry: 00019c04
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::GetClipPlane(unsigned long, float*) */

undefined8 __thiscall
IDirect3DDevice8_Mac::GetClipPlane(IDirect3DDevice8_Mac *this,ulong param_1,float *param_2)

{
  *param_2 = *(float *)(this + 0xb0);
  return 0;
}


