// Function: FUN_005b9810
// Address: 005b9810


void __thiscall FUN_005b9810(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  FUN_005b8b80();
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (*(int *)(param_1 + 0xc) - iVar3) / 0x4c;
  }
  if (param_3 != 0) {
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(param_1 + 8) - iVar3) / 0x4c;
    }
    if (0x35e50d7U - iVar2 < param_3) {
      FUN_004f1930();
      FUN_005b8d70();
      return;
    }
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(param_1 + 8) - iVar3) / 0x4c;
    }
    if (uVar5 < iVar2 + param_3) {
      if (0x35e50d7 - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (*(int *)(param_1 + 8) - iVar3) / 0x4c;
      }
      if (uVar5 < iVar3 + param_3) {
        iVar3 = FUN_00658f90();
        uVar5 = iVar3 + param_3;
      }
      iVar2 = FUN_0045baf0();
      uVar1 = FUN_005b9720(*(undefined4 *)(param_1 + 4));
      FUN_005b9760(uVar1,param_3);
      FUN_005b9720(param_2);
      iVar3 = *(int *)(param_1 + 4);
      if (iVar3 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(param_1 + 8) - iVar3) / 0x4c;
      }
      if (iVar3 != 0) {
        FUN_005b96b0(param_1);
        FUN_0045bb60();
      }
      *(uint *)(param_1 + 0xc) = uVar5 * 0x4c + iVar2;
      *(uint *)(param_1 + 8) = (param_3 + iVar4) * 0x4c + iVar2;
      *(int *)(param_1 + 4) = iVar2;
      FUN_005b8d70();
      return;
    }
    if ((uint)((*(int *)(param_1 + 8) - param_2) / 0x4c) < param_3) {
      FUN_005b9720(param_2);
      FUN_005b9760(*(int *)(param_1 + 8),param_3 - (*(int *)(param_1 + 8) - param_2) / 0x4c);
      *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3 * 0x4c;
    }
    else {
      iVar3 = *(int *)(param_1 + 8) + param_3 * -0x4c;
      uVar1 = FUN_005b9720(iVar3);
      *(undefined4 *)(param_1 + 8) = uVar1;
      FUN_005b93a0(param_2,iVar3);
    }
    FUN_005b9370(param_2);
  }
  FUN_005b8d70();
  return;
}


