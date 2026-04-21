// Function: FUN_0063a140
// Address: 0063a140


void __thiscall FUN_0063a140(int param_1,int param_2,uint param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar3 = *(int *)(param_1 + 4);
  param_4 = (undefined1 *)CONCAT31(param_4._1_3_,*param_4);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(param_1 + 0xc) - iVar3;
  }
  if (param_3 != 0) {
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 8) - iVar3;
    }
    if (-iVar2 - 1U < param_3) {
      FUN_004f1930();
      return;
    }
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 8) - iVar3;
    }
    if (uVar5 < iVar2 + param_3) {
      if (-(uVar5 >> 1) - 1 < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar3 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(param_1 + 8) - iVar3;
      }
      if (uVar5 < iVar2 + param_3) {
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = *(int *)(param_1 + 8) - iVar3;
        }
        uVar5 = iVar3 + param_3;
      }
      iVar2 = FUN_0045baf0(uVar5);
      uVar1 = FUN_00639530(*(undefined4 *)(param_1 + 4),param_2,iVar2);
      uVar1 = FUN_00639ed0(uVar1,param_3,&param_4);
      FUN_00639530(param_2,*(undefined4 *)(param_1 + 8),uVar1);
      iVar3 = *(int *)(param_1 + 4);
      if (iVar3 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) - iVar3;
      }
      if (iVar3 != 0) {
        FUN_0045bb60(iVar3);
      }
      *(uint *)(param_1 + 0xc) = iVar2 + uVar5;
      *(uint *)(param_1 + 8) = iVar2 + param_3 + iVar4;
      *(int *)(param_1 + 4) = iVar2;
      return;
    }
    iVar3 = *(int *)(param_1 + 8);
    if ((uint)(iVar3 - param_2) < param_3) {
      FUN_00639530(param_2,iVar3,param_2 + param_3);
      FUN_00639ed0(*(int *)(param_1 + 8),(param_2 - *(int *)(param_1 + 8)) + param_3,&param_4);
      iVar3 = *(int *)(param_1 + 8) + param_3;
      *(int *)(param_1 + 8) = iVar3;
      FUN_00639040(param_2,iVar3 - param_3);
      return;
    }
    uVar1 = FUN_00639530(iVar3 - param_3,iVar3,iVar3);
    *(undefined4 *)(param_1 + 8) = uVar1;
    FUN_00639140(param_2,iVar3 - param_3,iVar3);
    FUN_00639040(param_2,param_2 + param_3);
  }
  return;
}


