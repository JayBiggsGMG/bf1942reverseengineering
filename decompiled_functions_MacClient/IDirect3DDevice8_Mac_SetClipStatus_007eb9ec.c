/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::SetClipStatus
 * Entry: 007eb9ec
 * Naming: semantic
 */


/* non-virtual thunk to IDirect3DDevice8_Mac::SetClipStatus(_D3DCLIPSTATUS8 const*) */

void __thiscall
IDirect3DDevice8_Mac::SetClipStatus(IDirect3DDevice8_Mac *this,_D3DCLIPSTATUS8 *param_1)

{
  SetClipStatus((_D3DCLIPSTATUS8 *)(this + -8));
  return;
}


