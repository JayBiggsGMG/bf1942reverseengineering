// Function: FUN_00615040
// Address: 00615040


void __fastcall FUN_00615040(int param_1)

{
  uint uVar1;
  int iVar2;
  
  if ((((DAT_009c9664 != 0) && (uVar1 = *(uint *)(param_1 + 0x20), -1 < (int)uVar1)) &&
      (iVar2 = *(int *)(DAT_009c9664 + 0x18), iVar2 != 0)) &&
     ((uVar1 < (uint)(*(int *)(DAT_009c9664 + 0x1c) - iVar2 >> 2) &&
      (*(int *)(iVar2 + uVar1 * 4) != 0)))) {
    if (uVar1 != *(uint *)(param_1 + 0x24)) {
      *(undefined4 *)(param_1 + 0x28) = 0x447a0000;
    }
    iVar2 = FUN_00614b50(*(undefined4 *)(param_1 + 0x28));
    if ((-1 < iVar2) && (iVar2 != *(int *)(param_1 + 0x20))) {
      FUN_00613480(iVar2);
    }
  }
  return;
}


