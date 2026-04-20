/*
 * Program: Battlefield 1942
 * Function: IDirect3DTexture8_Mac::LockRect
 * Entry: 007ebe8c
 * Naming: semantic
 */


/* non-virtual thunk to IDirect3DTexture8_Mac::LockRect(unsigned int, _D3DLOCKED_RECT*, tagRECT
   const*, unsigned long) */

void __thiscall
IDirect3DTexture8_Mac::LockRect
          (IDirect3DTexture8_Mac *this,uint param_1,_D3DLOCKED_RECT *param_2,tagRECT *param_3,
          ulong param_4)

{
  LockRect(this + -0x60,param_1,param_2,param_3,param_4);
  return;
}


