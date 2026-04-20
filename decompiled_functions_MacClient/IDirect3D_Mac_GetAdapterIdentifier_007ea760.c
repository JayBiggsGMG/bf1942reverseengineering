/*
 * Program: Battlefield 1942
 * Function: IDirect3D_Mac::GetAdapterIdentifier
 * Entry: 007ea760
 * Naming: semantic
 */


/* non-virtual thunk to IDirect3D_Mac::GetAdapterIdentifier(unsigned int, unsigned long,
   _D3DADAPTER_IDENTIFIER8*) */

void __thiscall
IDirect3D_Mac::GetAdapterIdentifier
          (IDirect3D_Mac *this,uint param_1,ulong param_2,_D3DADAPTER_IDENTIFIER8 *param_3)

{
  GetAdapterIdentifier(this + -8,param_1,param_2,param_3);
  return;
}


