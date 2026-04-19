// Function: FUN_00627340
// Address: 00627340


void __thiscall FUN_00627340(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  if (param_2 < 0xe38e38f) {
    if (*(int *)(param_1 + 4) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 4)) / 0x12;
    }
    if (uVar3 < param_2) {
      iVar2 = FUN_0045baf0(param_2 * 0x12);
      FUN_006271e0(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_2);
      iVar1 = *(int *)(param_1 + 4);
      if (iVar1 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(param_1 + 8) - iVar1) / 0x12;
        FUN_0045bb60(iVar1);
      }
      *(uint *)(param_1 + 0xc) = param_2 * 0x12 + iVar2;
      *(int *)(param_1 + 8) = iVar2 + iVar4 * 0x12;
      *(int *)(param_1 + 4) = iVar2;
    }
    return;
  }
  FUN_004f1930();
  return;
}


