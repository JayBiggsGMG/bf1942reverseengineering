/*
 * Program: BF1942_r.exe
 * Function: FUN_0065ab81
 * Entry: 0065ab81
 * Naming: address-based
 */


void FUN_0065ab81(undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  local_14 = *param_3;
  uStack_10 = param_3[1];
  iVar2 = *(int *)(in_ECX + 4);
  uStack_c = param_3[2];
  uStack_8 = param_3[3];
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 0xc) - iVar2 >> 4;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(in_ECX + 8) - iVar2 >> 4;
    }
    if (0xfffffffU - iVar5 < param_2) {
      FUN_0065aa4c();
    }
    else {
      if (iVar2 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(in_ECX + 8) - iVar2 >> 4;
      }
      if (uVar1 < iVar5 + param_2) {
        if (0xfffffff - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        if (iVar2 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(in_ECX + 8) - iVar2 >> 4;
        }
        if (uVar1 < iVar5 + param_2) {
          if (iVar2 == 0) {
            iVar2 = 0;
          }
          else {
            iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 4;
          }
          uVar1 = iVar2 + param_2;
        }
        iVar5 = thunk_FUN_00494e6c(uVar1 * 0x10);
        iVar2 = FUN_0065ade0(*(undefined4 *)(in_ECX + 4),param_1,iVar5);
        FUN_0065adc1(&local_14,in_ECX,iVar2);
        FUN_0065ade0(param_1,*(undefined4 *)(in_ECX + 8),iVar2 + param_2 * 0x10);
        iVar2 = *(int *)(in_ECX + 4);
        if (iVar2 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = *(int *)(in_ECX + 8) - iVar2 >> 4;
        }
        if (iVar2 != 0) {
          thunk_FUN_00494f3a(iVar2);
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0x10 + iVar5;
        *(uint *)(in_ECX + 8) = (param_2 + iVar6) * 0x10 + iVar5;
        *(int *)(in_ECX + 4) = iVar5;
      }
      else {
        iVar2 = *(int *)(in_ECX + 8);
        if ((uint)(iVar2 - (int)param_1 >> 4) < param_2) {
          FUN_0065ade0(param_1,iVar2,param_1 + param_2 * 4);
          FUN_0065adc1(&local_14,in_ECX,param_2 * 0x10);
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x10;
          iVar2 = *(int *)(in_ECX + 8);
          for (; param_1 != (undefined4 *)(iVar2 + param_2 * -0x10); param_1 = param_1 + 4) {
            *param_1 = local_14;
            param_1[1] = uStack_10;
            param_1[2] = uStack_c;
            param_1[3] = uStack_8;
          }
        }
        else {
          iVar5 = iVar2 + param_2 * -0x10;
          uVar3 = FUN_0065ade0(iVar5,iVar2,iVar2);
          *(undefined4 *)(in_ECX + 8) = uVar3;
          FUN_0065ad92(param_1,iVar5,iVar2);
          puVar4 = param_1 + param_2 * 4;
          for (; param_1 != puVar4; param_1 = param_1 + 4) {
            *param_1 = local_14;
            param_1[1] = uStack_10;
            param_1[2] = uStack_c;
            param_1[3] = uStack_8;
          }
        }
      }
    }
  }
  return;
}


