// Function: FUN_006134d0
// Address: 006134d0


void __fastcall FUN_006134d0(int param_1)

{
  uint uVar1;
  int iVar2;
  
  if ((((DAT_009c9664 != 0) && (uVar1 = *(uint *)(param_1 + 0x20), -1 < (int)uVar1)) &&
      (iVar2 = *(int *)(DAT_009c9664 + 0x18), iVar2 != 0)) &&
     ((uVar1 < (uint)(*(int *)(DAT_009c9664 + 0x1c) - iVar2 >> 2) &&
      (*(int *)(iVar2 + uVar1 * 4) != 0)))) {
    FUN_00612e00();
    return;
  }
  return;
}


