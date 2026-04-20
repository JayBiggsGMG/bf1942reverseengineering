/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::ProcessVertices
 * Entry: 007eb96c
 * Naming: semantic
 */


/* non-virtual thunk to IDirect3DDevice8_Mac::ProcessVertices(unsigned int, unsigned int, unsigned
   int, IDirect3DVertexBuffer8*, unsigned long) */

void __thiscall
IDirect3DDevice8_Mac::ProcessVertices
          (IDirect3DDevice8_Mac *this,uint param_1,uint param_2,uint param_3,
          IDirect3DVertexBuffer8 *param_4,ulong param_5)

{
  ProcessVertices((uint)(this + -8),param_1,param_2,(IDirect3DVertexBuffer8 *)param_3,(ulong)param_4
                 );
  return;
}


