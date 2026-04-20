/*
 * Program: BF1942_r.exe
 * Function: FUN_007646e9
 * Entry: 007646e9
 * Naming: address-based
 */


void FUN_007646e9(uint param_1,int param_2)

{
  float fVar1;
  undefined4 *puVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_50 [4];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(param_2 + 8) == 0) {
    return;
  }
  iVar3 = 0;
  if (*(int **)(param_2 + 4) != (int *)0x0) {
    iVar3 = **(int **)(param_2 + 4);
  }
  puVar2 = (undefined4 *)(**(code **)(**(int **)(iVar3 + 8) + 0x3c))();
  puVar4 = local_50;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  if (param_1 < 0x7a) {
    if (param_1 == 0x79) {
LAB_0076474a:
      local_10 = local_40;
      local_c = local_3c;
      *(undefined4 *)(in_ECX + 0x48) = 1;
      goto LAB_00764855;
    }
    if (param_1 < 0x5b) {
      if (param_1 == 0x5a) goto LAB_0076483f;
      if (param_1 == 0x43) goto LAB_0076479e;
      if (param_1 == 0x56) goto LAB_0076478f;
      if (param_1 != 0x58) {
        if (param_1 != 0x59) {
          return;
        }
        goto LAB_0076474a;
      }
    }
    else {
      if (param_1 == 99) {
LAB_0076479e:
        *(undefined4 *)(in_ECX + 0x48) = 3;
        *(undefined1 *)(in_ECX + 0x4d) = 1;
        return;
      }
      if (param_1 == 0x76) {
LAB_0076478f:
        *(bool *)(in_ECX + 0x72) = *(char *)(in_ECX + 0x72) == '\0';
        return;
      }
      if (param_1 != 0x78) {
        return;
      }
    }
    *(undefined4 *)(in_ECX + 0x48) = 0;
    local_10 = local_50[0];
    local_c = local_50[1];
    local_38 = local_50[2];
LAB_00764855:
    *(undefined4 *)(in_ECX + 0x50) = local_10;
    *(undefined4 *)(in_ECX + 0x54) = local_c;
    *(undefined4 *)(in_ECX + 0x58) = local_38;
    *(undefined1 *)(in_ECX + 0x4c) = 1;
    return;
  }
  if (param_1 == 0x7a) {
LAB_0076483f:
    local_10 = local_30;
    local_c = local_2c;
    *(undefined4 *)(in_ECX + 0x48) = 2;
    local_38 = local_28;
    goto LAB_00764855;
  }
  if (param_1 == 0x3f5) {
    local_10 = 0;
    local_c = 0x3f800000;
LAB_00764832:
    local_8 = 0;
  }
  else {
    if (param_1 == 0x3f6) {
      local_10 = 0;
      local_c = 0x3f800000;
LAB_00764824:
      local_8 = 0;
LAB_007647dd:
      fVar1 = *(float *)(in_ECX + 0x6c) * -1.0;
      goto LAB_007647e9;
    }
    if (param_1 == 0x3f7) {
      local_10 = 0x3f800000;
      local_c = 0;
      goto LAB_00764832;
    }
    if (param_1 == 0x3f8) {
      local_10 = 0x3f800000;
      local_c = 0;
      goto LAB_00764824;
    }
    if (param_1 != 0x3f9) {
      if (param_1 != 0x3fa) {
        return;
      }
      local_10 = 0;
      local_c = 0;
      local_8 = 0x3f800000;
      goto LAB_007647dd;
    }
    local_10 = 0;
    local_c = 0;
    local_8 = 0x3f800000;
  }
  fVar1 = *(float *)(in_ECX + 0x6c);
LAB_007647e9:
  FUN_0076414e(&local_10,fVar1,param_2);
  return;
}


