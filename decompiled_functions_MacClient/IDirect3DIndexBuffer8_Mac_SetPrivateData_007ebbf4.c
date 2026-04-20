/*
 * Program: Battlefield 1942
 * Function: IDirect3DIndexBuffer8_Mac::SetPrivateData
 * Entry: 007ebbf4
 * Naming: semantic
 */


/* non-virtual thunk to IDirect3DIndexBuffer8_Mac::SetPrivateData(_GUID const&, void const*,
   unsigned long, unsigned long) */

void __thiscall
IDirect3DIndexBuffer8_Mac::SetPrivateData
          (IDirect3DIndexBuffer8_Mac *this,_GUID *param_1,void *param_2,ulong param_3,ulong param_4)

{
  SetPrivateData((_GUID *)(this + -8),param_1,(ulong)param_2,param_3);
  return;
}


