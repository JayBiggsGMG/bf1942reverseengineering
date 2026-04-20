/*
 * Program: Battlefield 1942
 * Function: IDirect3D_Mac::EnumAdapterModes
 * Entry: 007ea750
 * Naming: semantic
 */


/* non-virtual thunk to IDirect3D_Mac::EnumAdapterModes(unsigned int, unsigned int,
   _D3DDISPLAYMODE*) */

void __thiscall
IDirect3D_Mac::EnumAdapterModes
          (IDirect3D_Mac *this,uint param_1,uint param_2,_D3DDISPLAYMODE *param_3)

{
  EnumAdapterModes(this + -8,param_1,param_2,param_3);
  return;
}


