// Function: FUN_00782390
// Address: 00782390


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00782390(int param_1)

{
  uint uVar1;
  ushort uVar2;
  undefined4 local_8;
  
  local_8 = 0.0;
  uVar1 = FUN_004f56f0();
  uVar2 = 0;
  if (*(short *)(param_1 + 0xc) != 0) {
    do {
      local_8 = local_8 + *(float *)(*(int *)(param_1 + 8) + (uint)uVar2 * 4);
      if ((float)(((int)(uVar1 | 0x80) >> 7) + 1) * _DAT_008ea534 < local_8) break;
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)(param_1 + 0xc));
  }
  *(ushort *)(param_1 + 0xe) = uVar2;
  return;
}


