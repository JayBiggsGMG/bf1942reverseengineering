/*
 * Program: BF1942_r.exe
 * Function: FUN_008e4c62
 * Entry: 008e4c62
 * Naming: address-based
 */


undefined4 FUN_008e4c62(int *param_1,float *param_2,undefined4 param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  char cVar5;
  float *pfVar6;
  int iVar7;
  int in_ECX;
  int *piVar8;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  pfVar4 = param_2;
  iVar7 = *(int *)(in_ECX + 0x14);
  if (iVar7 == 0) {
    return 0;
  }
  if (param_4 == 6) {
    FUN_008e3c40(param_1);
    return 0;
  }
  if (param_4 == 8) {
    FUN_008e3c67(param_1,param_2);
    return 0;
  }
  if (param_4 == 0x12) {
    cVar5 = FUN_008e3866();
    if (cVar5 == '\0') {
      return 0;
    }
    if (*(int *)(in_ECX + 0x10) < *(int *)(iVar7 + 8)) {
      return 0;
    }
    if (*(char *)(in_ECX + 0x78) == '\0') {
      return 0;
    }
    *(undefined1 *)(in_ECX + 0xac) = 1;
    return 0;
  }
  if (param_4 == 0x13) {
    FUN_008e3cda(param_1);
    return 0;
  }
  if (param_4 == 0x14) {
    FUN_008e3cec(param_1);
    return 0;
  }
  if (param_4 == 0xb) {
LAB_008e4d07:
    FUN_008e3d06(param_1);
  }
  else {
    if (param_4 != 0xc) {
      if (param_4 != 1) {
        return 0;
      }
      if (*(char *)(in_ECX + 0xac) != '\0') {
        *(char *)(in_ECX + 0xac) = '\0';
        return 0;
      }
      if (*(char *)(in_ECX + 0xb4) != '\0') {
        return 0;
      }
      *(char *)(in_ECX + 0xb4) = '\x01';
      pfVar6 = (float *)FUN_008ff322();
      local_c = pfVar6[1];
      local_10 = *pfVar6;
      fVar1 = ((param_2[2] + *param_2) - (*(float *)(in_ECX + 0x20) + *(float *)(in_ECX + 0xb0))) -
              4.0;
      fVar2 = *(float *)(in_ECX + 0x18) * 2.0;
      fVar3 = (fVar2 + param_2[1]) - 2.0;
      local_8 = ((param_2[3] + param_2[1]) - fVar2) + 2.0;
      if ((((local_10 < fVar1) ||
           (fVar2 = ((param_2[2] + *param_2) - *(float *)(in_ECX + 0xb0)) + 4.0,
           local_10 < fVar2 == (local_10 == fVar2))) || (local_c < local_8 == (local_c == local_8)))
         || (local_c < fVar3)) {
        if (*(char *)(in_ECX + 0x78) == '\0') {
          return 0;
        }
        if (fVar1 - *(float *)(in_ECX + 0xb0) <= local_10) {
          return 0;
        }
        if (local_c <= fVar3 - 10.0) {
          return 0;
        }
        if (local_8 + 10.0 <= local_c) {
          return 0;
        }
        *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(in_ECX + 0x3c);
        iVar7 = FUN_00921ea8();
        abs(iVar7);
        param_2 = (float *)FUN_00921ea8();
        piVar8 = *(int **)(in_ECX + 0x14);
        if ((float)piVar8[8] != 0.0) {
          local_8 = (float)piVar8[8];
          iVar7 = FUN_00921ea8();
          abs(iVar7);
          piVar8 = *(int **)(in_ECX + 0x14);
          param_2 = (float *)FUN_00921ea8();
        }
        param_2 = (float *)(*(int *)(in_ECX + 8) + (int)param_2);
        iVar7 = FUN_008e46c0();
        if (iVar7 <= (int)param_2) {
          iVar7 = FUN_008e46c0();
          param_2 = (float *)(iVar7 + -1);
        }
        (**(code **)(*piVar8 + 0x70))(param_2);
        if (*(int *)(in_ECX + 0x48) == -1) {
          *(float **)(in_ECX + 0x48) = param_2;
        }
        local_20 = 0;
        local_1c = 0;
        local_18 = 0;
        local_24 = 1;
        local_14 = 0;
        if (*(int **)(in_ECX + 0x38) != (int *)0x0) {
          (**(code **)(**(int **)(in_ECX + 0x38) + 0x40))(param_1,pfVar4,param_3,&local_24);
        }
        cVar5 = (**(code **)(**(int **)(in_ECX + 0x14) + 0x74))(param_1);
        if (cVar5 == '\0') {
          (**(code **)(*param_1 + 0x9c))(*(undefined4 *)(in_ECX + 0x50),0x3f800000);
          return 0;
        }
        (**(code **)(*param_1 + 0x9c))(*(undefined4 *)(in_ECX + 0x54));
        return 1;
      }
      if ((*(float *)(in_ECX + 0x28) <= local_c) &&
         (fVar1 = *(float *)(in_ECX + 0x2c) + *(float *)(in_ECX + 0x28),
         local_c < fVar1 != (local_c == fVar1))) {
        *(float *)(in_ECX + 0x24) = local_c;
        *(undefined1 *)(in_ECX + 0x58) = 1;
        return 0;
      }
      if (local_c < *(float *)(in_ECX + 0x28)) {
        fVar1 = *(float *)(in_ECX + 0x2c) + *(float *)(in_ECX + 0x28);
        if (local_c < fVar1 == (local_c == fVar1)) {
          return 0;
        }
        goto LAB_008e4d07;
      }
    }
    FUN_008e3d3d(param_1);
  }
  return 0;
}


