// Function: FUN_005042e0
// Address: 005042e0


void __thiscall FUN_005042e0(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 < 0x20000000) {
    if (*(int *)(param_1 + 4) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 4) >> 3;
    }
    if (uVar2 < param_2) {
      iVar3 = FUN_0045baf0(param_2 * 8);
      FUN_0056adb0(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),iVar3);
      iVar1 = *(int *)(param_1 + 4);
      if (iVar1 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) - iVar1 >> 3;
        FUN_0045bb60(iVar1);
      }
      *(uint *)(param_1 + 0xc) = param_2 * 8 + iVar3;
      *(int *)(param_1 + 8) = iVar3 + iVar4 * 8;
      *(int *)(param_1 + 4) = iVar3;
    }
    return;
  }
  FUN_004f1930();
  return;
}


