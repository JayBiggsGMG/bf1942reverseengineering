// Function: FUN_00598bd0
// Address: 00598bd0


void __thiscall FUN_00598bd0(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 local_14;
  undefined1 local_10 [4];
  int local_c;
  undefined4 local_8;
  
  local_14 = *param_4;
  if (param_4[2] == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)(param_4[3] - param_4[2]) >> 4;
  }
  cVar1 = FUN_0071bbe0(iVar2);
  if (cVar1 != '\0') {
    local_8 = FUN_00597c20(param_4[2],param_4[3]);
  }
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (*(int *)(param_1 + 0xc) - iVar2) / 0x14;
  }
  if (param_3 != 0) {
    if (iVar2 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (*(int *)(param_1 + 8) - iVar2) / 0x14;
    }
    if (0xcccccccU - iVar4 < param_3) {
      FUN_004f1930();
    }
    else {
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(param_1 + 8) - iVar2) / 0x14;
      }
      if (uVar6 < iVar4 + param_3) {
        if (0xccccccc - (uVar6 >> 1) < uVar6) {
          uVar6 = 0;
        }
        else {
          uVar6 = uVar6 + (uVar6 >> 1);
        }
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = (*(int *)(param_1 + 8) - iVar2) / 0x14;
        }
        if (uVar6 < iVar2 + param_3) {
          iVar2 = FUN_0063ef80();
          uVar6 = iVar2 + param_3;
        }
        iVar4 = FUN_0045baf0(uVar6 * 0x14);
        FUN_00598820(*(undefined4 *)(param_1 + 4),param_2,param_2);
        FUN_005989e0(&local_14,param_1,param_2);
        FUN_00598820(param_2,*(undefined4 *)(param_1 + 8),param_2);
        iVar2 = *(int *)(param_1 + 4);
        if (iVar2 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = (*(int *)(param_1 + 8) - iVar2) / 0x14;
        }
        if (iVar2 != 0) {
          FUN_00598ae0(param_1,param_2);
          FUN_0045bb60(*(undefined4 *)(param_1 + 4));
        }
        *(uint *)(param_1 + 0xc) = uVar6 * 0x14 + iVar4;
        *(uint *)(param_1 + 8) = iVar4 + (param_3 + iVar5) * 0x14;
        *(int *)(param_1 + 4) = iVar4;
      }
      else {
        iVar2 = *(int *)(param_1 + 8);
        if ((uint)((iVar2 - param_2) / 0x14) < param_3) {
          FUN_00598b50(param_2,iVar2,param_2 + param_3 * 0x14);
          FUN_00598b80(*(int *)(param_1 + 8),param_3 - (*(int *)(param_1 + 8) - param_2) / 0x14,
                       &local_14);
          iVar2 = *(int *)(param_1 + 8) + param_3 * 0x14;
          *(int *)(param_1 + 8) = iVar2;
          iVar2 = iVar2 + param_3 * -0x14;
        }
        else {
          iVar4 = iVar2 + param_3 * -0x14;
          uVar3 = FUN_00598b50(iVar4,iVar2,iVar2);
          *(undefined4 *)(param_1 + 8) = uVar3;
          FUN_00598370(param_2,iVar4,iVar2);
          iVar2 = param_3 * 0x14 + param_2;
        }
        FUN_00598340(param_2,iVar2);
      }
    }
  }
  if (local_c != 0) {
    FUN_0071d480(local_10,param_2);
    FUN_0045bb60(local_c);
  }
  return;
}


