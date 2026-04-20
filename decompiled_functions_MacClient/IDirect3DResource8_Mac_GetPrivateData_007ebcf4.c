/*
 * Program: Battlefield 1942
 * Function: IDirect3DResource8_Mac::GetPrivateData
 * Entry: 007ebcf4
 * Naming: semantic
 */


/* non-virtual thunk to IDirect3DResource8_Mac::GetPrivateData(_GUID const&, void*, unsigned long*)
    */

void __thiscall
IDirect3DResource8_Mac::GetPrivateData
          (IDirect3DResource8_Mac *this,_GUID *param_1,void *param_2,ulong *param_3)

{
  GetPrivateData((_GUID *)(this + -8),param_1,param_2);
  return;
}


