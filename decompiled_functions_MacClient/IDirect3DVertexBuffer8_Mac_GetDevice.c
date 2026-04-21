/*
 * Program: Battlefield 1942
 * Function: IDirect3DVertexBuffer8_Mac::GetDevice
 * Entry: 00022624
 * Naming: semantic
 */


/* IDirect3DVertexBuffer8_Mac::GetDevice(IDirect3DDevice8**) */

undefined8 __thiscall
IDirect3DVertexBuffer8_Mac::GetDevice(IDirect3DVertexBuffer8_Mac *this,IDirect3DDevice8 **param_1)

{
  IDirect3DDevice8 *pIVar1;
  
  pIVar1 = *(IDirect3DDevice8 **)(this + 0xc);
  if (pIVar1 != (IDirect3DDevice8 *)0x0) {
    pIVar1 = pIVar1 + 8;
  }
  *param_1 = pIVar1;
  return 0;
}


