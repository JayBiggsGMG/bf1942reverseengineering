/*
 * Program: Battlefield 1942
 * Function: IDirect3D_Mac::GetAdapterDisplayMode
 * Entry: 007ea748
 * Naming: semantic
 */


/* non-virtual thunk to IDirect3D_Mac::GetAdapterDisplayMode(unsigned int, _D3DDISPLAYMODE*) */

void __thiscall
IDirect3D_Mac::GetAdapterDisplayMode(IDirect3D_Mac *this,uint param_1,_D3DDISPLAYMODE *param_2)

{
  GetAdapterDisplayMode(this + -8,param_1,param_2);
  return;
}


