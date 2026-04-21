/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::CopyRects
 * Entry: 007ebadc
 * Naming: semantic
 */


/* non-virtual thunk to IDirect3DDevice8_Mac::CopyRects(IDirect3DSurface8*, tagRECT const*, unsigned
   int, IDirect3DSurface8*, tagPOINT const*) */

void __thiscall
IDirect3DDevice8_Mac::CopyRects
          (IDirect3DDevice8_Mac *this,IDirect3DSurface8 *param_1,tagRECT *param_2,uint param_3,
          IDirect3DSurface8 *param_4,tagPOINT *param_5)

{
  CopyRects(this + -8,param_1,param_2,param_3,param_4,param_5);
  return;
}


