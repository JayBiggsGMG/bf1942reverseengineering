// Function: FUN_00639c50
// Address: 00639c50


void __thiscall FUN_00639c50(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = *param_4;
  local_8 = param_4[1];
  local_4 = param_4[2];
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (*(int *)(param_1 + 0xc) - iVar3) / 0xc;
  }
  if (param_3 != 0) {
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(param_1 + 8) - iVar3) / 0xc;
    }
    if (0x15555555U - iVar2 < param_3) {
      FUN_004f1930();
      return;
    }
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(param_1 + 8) - iVar3) / 0xc;
    }
    if (uVar5 < iVar2 + param_3) {
      if (0x15555555 - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (*(int *)(param_1 + 8) - iVar3) / 0xc;
      }
      if (uVar5 < iVar3 + param_3) {
        iVar3 = FUN_0054edd0();
        uVar5 = iVar3 + param_3;
      }
      iVar2 = FUN_0045baf0(uVar5 * 0xc);
      FUN_00612c60(*(undefined4 *)(param_1 + 4),param_2,param_2);
      FUN_006136f0(&local_c,param_1,param_2);
      FUN_00612c60(param_2,*(undefined4 *)(param_1 + 8),param_2);
      iVar3 = *(int *)(param_1 + 4);
      if (iVar3 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(param_1 + 8) - iVar3) / 0xc;
      }
      if (iVar3 != 0) {
        FUN_0045bb60(iVar3);
      }
      *(uint *)(param_1 + 0xc) = uVar5 * 0xc + iVar2;
      *(uint *)(param_1 + 8) = iVar2 + (param_3 + iVar4) * 0xc;
      *(int *)(param_1 + 4) = iVar2;
      return;
    }
    iVar3 = *(int *)(param_1 + 8);
    if ((uint)((iVar3 - param_2) / 0xc) < param_3) {
      FUN_00744bb0(param_2,iVar3,param_2 + param_3 * 0xc);
      FUN_007464a0(*(int *)(param_1 + 8),param_3 - (*(int *)(param_1 + 8) - param_2) / 0xc,&local_c)
      ;
      iVar3 = *(int *)(param_1 + 8) + param_3 * 0xc;
      *(int *)(param_1 + 8) = iVar3;
      iVar3 = iVar3 + param_3 * -0xc;
    }
    else {
      iVar2 = iVar3 + param_3 * -0xc;
      uVar1 = FUN_00744bb0(iVar2,iVar3,iVar3);
      *(undefined4 *)(param_1 + 8) = uVar1;
      FUN_00743de0(param_2,iVar2,iVar3);
      iVar3 = param_3 * 0xc + param_2;
    }
    FUN_00613670(param_2,iVar3);
  }
  return;
}


