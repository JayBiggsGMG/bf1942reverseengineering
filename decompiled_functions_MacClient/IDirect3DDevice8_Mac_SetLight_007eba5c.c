/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::SetLight
 * Entry: 007eba5c
 * Naming: semantic
 */


/* non-virtual thunk to IDirect3DDevice8_Mac::SetLight(unsigned long, _D3DLIGHT8 const*) */

void __thiscall
IDirect3DDevice8_Mac::SetLight(IDirect3DDevice8_Mac *this,ulong param_1,_D3DLIGHT8 *param_2)

{
  SetLight(this + -8,param_1,param_2);
  return;
}


