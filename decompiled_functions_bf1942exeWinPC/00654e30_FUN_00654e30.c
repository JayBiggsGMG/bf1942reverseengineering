// Function: FUN_00654e30
// Address: 00654e30


void __thiscall FUN_00654e30(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  if (param_2 < 0x3c3c3c4) {
    if (*(int *)(param_1 + 4) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 4)) / 0x44;
    }
    if (uVar3 < param_2) {
      iVar2 = FUN_0045baf0(param_2 * 0x44);
      FUN_00462f00(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),iVar2);
      iVar1 = *(int *)(param_1 + 4);
      if (iVar1 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(param_1 + 8) - iVar1) / 0x44;
        FUN_0045bb60(iVar1);
      }
      *(uint *)(param_1 + 0xc) = param_2 * 0x44 + iVar2;
      *(int *)(param_1 + 8) = iVar4 * 0x44 + iVar2;
      *(int *)(param_1 + 4) = iVar2;
    }
    return;
  }
  FUN_004f1930();
  return;
}


