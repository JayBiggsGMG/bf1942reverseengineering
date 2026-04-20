/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::SetRenderTarget
 * Entry: 007ebac4
 * Naming: semantic
 */


/* non-virtual thunk to IDirect3DDevice8_Mac::SetRenderTarget(IDirect3DSurface8*,
   IDirect3DSurface8*) */

void __thiscall
IDirect3DDevice8_Mac::SetRenderTarget
          (IDirect3DDevice8_Mac *this,IDirect3DSurface8 *param_1,IDirect3DSurface8 *param_2)

{
  SetRenderTarget((IDirect3DSurface8 *)(this + -8),param_1);
  return;
}


