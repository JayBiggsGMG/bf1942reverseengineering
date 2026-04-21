/*
 * Program: Battlefield 1942
 * Function: IDirect3DIndexBuffer8_Mac::GetDesc
 * Entry: 00020a0c
 * Naming: semantic
 */


/* IDirect3DIndexBuffer8_Mac::GetDesc(_D3DINDEXBUFFER_DESC*) */

undefined8 __thiscall
IDirect3DIndexBuffer8_Mac::GetDesc(IDirect3DIndexBuffer8_Mac *this,_D3DINDEXBUFFER_DESC *param_1)

{
  *(undefined4 *)param_1 = *(undefined4 *)(this + 0x28);
  *(undefined4 *)(param_1 + 4) = 7;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(this + 0x24);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(this + 0x2c);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(this + 0x20);
  return 0;
}


