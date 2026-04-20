/*
 * Program: BF1942_r.exe
 * Function: FUN_005b9dec
 * Entry: 005b9dec
 * Naming: address-based
 */


undefined4
FUN_005b9dec(int param_1,undefined4 param_2,undefined4 param_3,float *param_4,int param_5,
            int param_6)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  undefined4 *puVar5;
  int *in_ECX;
  int iVar6;
  undefined4 *puVar7;
  undefined4 local_6c [12];
  float local_3c;
  float fStack_38;
  float fStack_34;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  int local_8;
  
  iVar6 = in_ECX[0x13];
  if (*(char *)((int)in_ECX + 0x125) == '\x01') {
    return 1;
  }
  local_8 = iVar6;
  if (param_1 == 0) {
    if ((param_6 == 1) && (*(char *)(iVar6 + 0x290) == '\0')) {
      return 0;
    }
  }
  else {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))();
    if ((iVar2 == 0x9493) && (*(char *)(param_1 + 0x26d) != '\0')) {
      return 0;
    }
  }
  if (*(int *)(iVar6 + 0x110) != -1) {
    param_5 = *(int *)(iVar6 + 0x110);
  }
  FUN_005ad14f(param_1,param_2,param_3,param_4,param_5,param_6);
  if (param_1 == 0) {
LAB_005b9f8f:
    if ((*(char *)(local_8 + 0x28b) == '\0') && (*(char *)(local_8 + 0x288) == '\0'))
    goto LAB_005b9fb1;
  }
  else {
    if ((*(char *)(local_8 + 0x28f) != '\0') && (*(char *)((int)in_ECX + 0x127) == '\0')) {
      piVar3 = (int *)thunk_FUN_0042029c();
      pfVar4 = (float *)(**(code **)(*in_ECX + 0x34))();
      local_24 = pfVar4[2];
      local_20 = *pfVar4 + *param_4;
      local_1c = pfVar4[1] + param_4[1];
      local_18 = local_24 + param_4[2];
      local_14 = local_20;
      local_10 = local_1c;
      local_c = local_18;
      pfVar4 = (float *)(**(code **)(*piVar3 + 0x34))();
      local_14 = local_14 - *pfVar4;
      local_10 = local_10 - pfVar4[1];
      local_c = local_c - pfVar4[2];
      (**(code **)(*in_ECX + 0xa8))(0);
      (**(code **)(*piVar3 + 0x7c))();
      thunk_FUN_0042aa27();
      puVar5 = (undefined4 *)(**(code **)(*piVar3 + 0x3c))();
      puVar7 = local_6c;
      for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar7 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar7 = puVar7 + 1;
      }
      FUN_005b9588();
      pfVar4 = (float *)FUN_00576dd8(&local_14);
      local_c = pfVar4[2];
      local_10 = pfVar4[1];
      local_14 = *pfVar4;
      thunk_FUN_0042af41();
      local_3c = local_14;
      fStack_38 = local_10;
      fStack_34 = local_c;
      (**(code **)(*in_ECX + 0x74))(local_6c);
      cVar1 = FUN_0052129b();
      if (cVar1 != '\0') {
        FUN_005214ac();
      }
      *(undefined1 *)((int)in_ECX + 0x127) = 1;
      in_ECX[0x4a] = param_1;
      goto LAB_005b9fb1;
    }
    if (*(char *)(local_8 + 0x28c) == '\0') goto LAB_005b9f8f;
  }
  if (*(char *)((int)in_ECX + 0x125) == '\0') {
    FUN_005b9275();
  }
LAB_005b9fb1:
  if (param_1 != 0) {
    iVar6 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))();
    if ((iVar6 == 0x9493) && (*(char *)(local_8 + 0x202) == '\0')) {
      FUN_0056a384(in_ECX[0x51]);
    }
    if ((*(int **)(param_1 + 0x4c) != (int *)0x0) &&
       (iVar6 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(), iVar6 == 0x9493)) {
      return 0;
    }
  }
  if ((param_6 == 1) && (*(char *)((int)in_ECX + 0x125) == '\0')) {
    return 0;
  }
  return 1;
}


