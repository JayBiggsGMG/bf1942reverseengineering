/*
 * Program: Battlefield 1942
 * Function: IDirect3DVertexBuffer8_Mac::GetDesc
 * Entry: 0002283c
 * Naming: semantic
 */


/* IDirect3DVertexBuffer8_Mac::GetDesc(_D3DVERTEXBUFFER_DESC*) */

undefined8 __thiscall
IDirect3DVertexBuffer8_Mac::GetDesc(IDirect3DVertexBuffer8_Mac *this,_D3DVERTEXBUFFER_DESC *param_1)

{
  *(undefined4 *)param_1 = 100;
  *(undefined4 *)(param_1 + 4) = 6;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(this + 0x24);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(this + 0x2c);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(this + 0x20);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(this + 0x28);
  return 0;
}


