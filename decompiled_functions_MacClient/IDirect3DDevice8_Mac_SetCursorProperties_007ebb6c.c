/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::SetCursorProperties
 * Entry: 007ebb6c
 * Naming: semantic
 */


/* non-virtual thunk to IDirect3DDevice8_Mac::SetCursorProperties(unsigned int, unsigned int,
   IDirect3DSurface8*) */

void __thiscall
IDirect3DDevice8_Mac::SetCursorProperties
          (IDirect3DDevice8_Mac *this,uint param_1,uint param_2,IDirect3DSurface8 *param_3)

{
  SetCursorProperties((uint)(this + -8),param_1,(IDirect3DSurface8 *)param_2);
  return;
}


