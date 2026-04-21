/*
 * Program: Battlefield 1942
 * Function: IDirect3DSurface8_Mac::QueryInterface
 * Entry: 007ebdac
 * Naming: semantic
 */


/* non-virtual thunk to IDirect3DSurface8_Mac::QueryInterface(_GUID const&, void**) */

void __thiscall
IDirect3DSurface8_Mac::QueryInterface(IDirect3DSurface8_Mac *this,_GUID *param_1,void **param_2)

{
  QueryInterface((_GUID *)(this + -0x18),(void **)param_1);
  return;
}


