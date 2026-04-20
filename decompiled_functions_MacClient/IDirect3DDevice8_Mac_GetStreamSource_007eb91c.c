/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::GetStreamSource
 * Entry: 007eb91c
 * Naming: semantic
 */


/* non-virtual thunk to IDirect3DDevice8_Mac::GetStreamSource(unsigned int,
   IDirect3DVertexBuffer8**, unsigned int*) */

void __thiscall
IDirect3DDevice8_Mac::GetStreamSource
          (IDirect3DDevice8_Mac *this,uint param_1,IDirect3DVertexBuffer8 **param_2,uint *param_3)

{
  GetStreamSource(this + -8,param_1,param_2,param_3);
  return;
}


