/*
 * Program: Battlefield 1942
 * Function: IDirect3DSurface8_Mac::LockRect
 * Entry: 007ebd64
 * Naming: semantic
 */


/* non-virtual thunk to IDirect3DSurface8_Mac::LockRect(_D3DLOCKED_RECT*, tagRECT const*, unsigned
   long) */

void __thiscall
IDirect3DSurface8_Mac::LockRect
          (IDirect3DSurface8_Mac *this,_D3DLOCKED_RECT *param_1,tagRECT *param_2,ulong param_3)

{
  LockRect((_D3DLOCKED_RECT *)(this + -0x18),(tagRECT *)param_1,(ulong)param_2);
  return;
}


