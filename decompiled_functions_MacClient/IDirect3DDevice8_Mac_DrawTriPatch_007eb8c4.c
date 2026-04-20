/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::DrawTriPatch
 * Entry: 007eb8c4
 * Naming: semantic
 */


/* non-virtual thunk to IDirect3DDevice8_Mac::DrawTriPatch(unsigned int, float const*,
   _D3DTRIPATCH_INFO const*) */

void __thiscall
IDirect3DDevice8_Mac::DrawTriPatch
          (IDirect3DDevice8_Mac *this,uint param_1,float *param_2,_D3DTRIPATCH_INFO *param_3)

{
  DrawTriPatch((uint)(this + -8),(float *)param_1,(_D3DTRIPATCH_INFO *)param_2);
  return;
}


