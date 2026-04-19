// Function: FUN_007ccc90
// Address: 007ccc90


void __fastcall FUN_007ccc90(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_0045baf0(*(int *)(param_1 + 0x58) << 2);
  uVar1 = FUN_00727470();
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x58)) {
    do {
      *(undefined4 *)(*(int *)(param_1 + 0x24) + iVar2 * 4) = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x58));
  }
  FUN_0045baf0(*(int *)(param_1 + 0x58) << 2);
  uVar1 = FUN_00727470();
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x58)) {
    do {
      *(undefined4 *)(*(int *)(param_1 + 0x2c) + iVar2 * 4) = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x58));
  }
  FUN_007ccb30();
  return;
}


