/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::QueryInterface
 * Entry: 007ebbbc
 * Naming: semantic
 */


/* non-virtual thunk to IDirect3DDevice8_Mac::QueryInterface(_GUID const&, void**) */

void __thiscall
IDirect3DDevice8_Mac::QueryInterface(IDirect3DDevice8_Mac *this,_GUID *param_1,void **param_2)

{
  QueryInterface((_GUID *)(this + -8),(void **)param_1);
  return;
}


