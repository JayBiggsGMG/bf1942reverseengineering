/*
 * Program: Battlefield 1942
 * Function: IDirect3DSurface8_Mac::LockRect
 * Entry: 00020f88
 * Naming: semantic
 */


/* IDirect3DSurface8_Mac::LockRect(_D3DLOCKED_RECT*, tagRECT const*, unsigned long) */

undefined8 IDirect3DSurface8_Mac::LockRect(_D3DLOCKED_RECT *param_1,tagRECT *param_2,ulong param_3)

{
  int iVar1;
  
  if (param_2 == (tagRECT *)0x0) {
    return 0xffffffff8876086c;
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != 2) {
    if (iVar1 < 2) {
      if (0 < iVar1) {
        *(int *)param_2 = *(int *)(param_1 + 0x2c) << 2;
        *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x34);
        if (param_3 == 0) {
          *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x34);
        }
        else {
          *(int *)(param_2 + 4) =
               *(int *)param_3 * 4 +
               *(int *)(param_1 + 0x34) + *(int *)param_2 * *(int *)(param_3 + 4);
        }
        return 0;
      }
    }
    else if (iVar1 < 4) {
      return 0;
    }
  }
  return 0xffffffff8876086c;
}


