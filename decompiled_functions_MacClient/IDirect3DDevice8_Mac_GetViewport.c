/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::GetViewport
 * Entry: 00019764
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::GetViewport(_D3DVIEWPORT8*) */

undefined8 __thiscall
IDirect3DDevice8_Mac::GetViewport(IDirect3DDevice8_Mac *this,_D3DVIEWPORT8 *param_1)

{
  *(undefined4 *)param_1 = *(undefined4 *)(this + 0x54);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 0x58);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(this + 0x5c);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(this + 0x60);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(this + 100);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(this + 0x68);
  return 0;
}


