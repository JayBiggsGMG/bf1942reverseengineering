/*
 * Program: Battlefield 1942
 * Function: IDirect3D_Mac::QueryInterface
 * Entry: 007ea788
 * Naming: semantic
 */


/* non-virtual thunk to IDirect3D_Mac::QueryInterface(_GUID const&, void**) */

void __thiscall IDirect3D_Mac::QueryInterface(IDirect3D_Mac *this,_GUID *param_1,void **param_2)

{
  QueryInterface((_GUID *)(this + -8),(void **)param_1);
  return;
}


