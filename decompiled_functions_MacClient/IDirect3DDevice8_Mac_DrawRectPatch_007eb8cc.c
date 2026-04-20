/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::DrawRectPatch
 * Entry: 007eb8cc
 * Naming: semantic
 */


/* non-virtual thunk to IDirect3DDevice8_Mac::DrawRectPatch(unsigned int, float const*,
   _D3DRECTPATCH_INFO const*) */

void __thiscall
IDirect3DDevice8_Mac::DrawRectPatch
          (IDirect3DDevice8_Mac *this,uint param_1,float *param_2,_D3DRECTPATCH_INFO *param_3)

{
  DrawRectPatch((uint)(this + -8),(float *)param_1,(_D3DRECTPATCH_INFO *)param_2);
  return;
}


