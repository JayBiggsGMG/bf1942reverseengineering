/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::GetStreamSource
 * Entry: 0001d6bc
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::GetStreamSource(unsigned int, IDirect3DVertexBuffer8**, unsigned int*) */

undefined8 __thiscall
IDirect3DDevice8_Mac::GetStreamSource
          (IDirect3DDevice8_Mac *this,uint param_1,IDirect3DVertexBuffer8 **param_2,uint *param_3)

{
  IDirect3DVertexBuffer8 *pIVar1;
  
  if (param_2 == (IDirect3DVertexBuffer8 **)0x0) {
    return 0xffffffff8876086c;
  }
  if (param_3 == (uint *)0x0) {
    return 0xffffffff8876086c;
  }
  pIVar1 = *(IDirect3DVertexBuffer8 **)(this + param_1 * 4 + 200);
  if (pIVar1 != (IDirect3DVertexBuffer8 *)0x0) {
    pIVar1 = pIVar1 + 0x18;
  }
  *param_2 = pIVar1;
  *param_3 = *(uint *)(this + param_1 * 4 + 0xd0);
  return 0;
}


