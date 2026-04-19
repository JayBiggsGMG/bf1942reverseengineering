// Function: FUN_00570960
// Address: 00570960


void __thiscall FUN_00570960(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  if (param_2 < 0x6666667) {
    if (*(int *)(param_1 + 4) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 4)) / 0x28;
    }
    if (uVar3 < param_2) {
      iVar4 = param_2 * 0x28;
      iVar2 = FUN_0045baf0(iVar4);
      FUN_00468f70(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),iVar2);
      iVar1 = *(int *)(param_1 + 4);
      if (iVar1 == 0) {
        param_2 = 0;
      }
      else {
        param_2 = (*(int *)(param_1 + 8) - iVar1) / 0x28;
        FUN_0045bb60(iVar1);
      }
      *(int *)(param_1 + 0xc) = iVar4 + iVar2;
      *(uint *)(param_1 + 8) = iVar2 + param_2 * 0x28;
      *(int *)(param_1 + 4) = iVar2;
    }
    return;
  }
  FUN_004f1930();
  return;
}


