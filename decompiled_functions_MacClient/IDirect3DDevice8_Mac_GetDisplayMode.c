/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::GetDisplayMode
 * Entry: 00017b5c
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::GetDisplayMode(_D3DDISPLAYMODE*) */

undefined8 __thiscall
IDirect3DDevice8_Mac::GetDisplayMode(IDirect3DDevice8_Mac *this,_D3DDISPLAYMODE *param_1)

{
  _memset(param_1,0,0x10);
  *(undefined4 *)param_1 = *(undefined4 *)(this + 0x20);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 0x24);
  return 0;
}


