/*
 * Program: BF1942_r.exe
 * Function: FUN_005df0d8
 * Entry: 005df0d8
 * Naming: address-based
 */


undefined4 FUN_005df0d8(int param_1,undefined4 param_2,undefined1 param_3)

{
  float fVar1;
  char cVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int in_ECX;
  bool bVar7;
  float local_10;
  float local_c;
  float local_8;
  
  iVar6 = *(int *)(in_ECX + -0x110);
  if (param_1 == 0) {
    param_1 = 3;
  }
  else if (param_1 != 3) {
    if (param_1 == 0xc) {
      bVar7 = *(char *)(iVar6 + 0x26d) == '\0';
    }
    else if (param_1 == 0xd) {
      bVar7 = *(char *)(iVar6 + 0x271) == '\0';
    }
    else {
      if (param_1 != 0xe) {
        if (param_1 == 0x10) {
          if (*(char *)(iVar6 + 0x26f) == '\0') {
            return 0;
          }
          FUN_005de857();
          iVar6 = (**(code **)(**(int **)(in_ECX + -0x10c) + 0x3c))();
          local_10 = *(float *)(iVar6 + 0x20) * 20.0;
          local_c = *(float *)(iVar6 + 0x24) * 20.0;
          local_8 = *(float *)(iVar6 + 0x28) * 20.0;
          pfVar3 = (float *)(**(code **)(*(int *)(in_ECX + -0x15c) + 0x34))();
          fVar1 = pfVar3[1];
          local_8 = local_8 + pfVar3[2];
          *(float *)(in_ECX + 0xb0) = local_10 + *pfVar3;
          *(float *)(in_ECX + 0xb8) = local_8;
          *(float *)(in_ECX + 0xb4) = local_c + fVar1;
          puVar4 = (undefined4 *)(**(code **)(*(int *)(in_ECX + -0x15c) + 0x34))();
          *(undefined4 *)(in_ECX + 0xbc) = *puVar4;
          *(undefined4 *)(in_ECX + 0xc0) = puVar4[1];
          *(undefined4 *)(in_ECX + 0xc4) = puVar4[2];
        }
        else {
          if (param_1 != 0x11) {
            return 0;
          }
          if (*(char *)(iVar6 + 0x270) == '\0') {
            return 0;
          }
          FUN_005de857();
          local_10 = 0.0;
          local_c = 0.0;
          local_8 = 0.0;
          cVar2 = thunk_FUN_0046e1a8(&local_10);
          if (cVar2 != '\0') {
            return 0;
          }
          local_c = *(float *)(in_ECX + 0xf8) * 20.0;
          local_8 = *(float *)(in_ECX + 0xfc) * 20.0 + *(float *)(in_ECX + 0x10c);
          *(float *)(in_ECX + 0xb0) = *(float *)(in_ECX + 0xf4) * 20.0 + *(float *)(in_ECX + 0x104);
          *(float *)(in_ECX + 0xb8) = local_8;
          *(float *)(in_ECX + 0xb4) = local_c + *(float *)(in_ECX + 0x108);
        }
        goto LAB_005df28d;
      }
      bVar7 = *(char *)(iVar6 + 0x26e) == '\0';
    }
    if (bVar7) {
      return 0;
    }
    FUN_005de857();
    goto LAB_005df28d;
  }
  if (*(char *)(iVar6 + 0x26c) == '\0') {
    return 0;
  }
  FUN_005de7c4();
  *(undefined1 *)(in_ECX + 0x124) = param_3;
LAB_005df28d:
  *(int *)(in_ECX + 0x114) = *(int *)(in_ECX + 8);
  *(int *)(in_ECX + 8) = param_1;
  if (*(int *)(in_ECX + 0x114) != param_1) {
    piVar5 = (int *)thunk_FUN_004202ba();
    if (((piVar5 != (int *)0x0) && (iVar6 = (**(code **)(*piVar5 + 0x10))(), iVar6 != 0)) &&
       (iVar6 = (**(code **)(**(int **)(iVar6 + 0x4c) + 0xc))(), iVar6 == 0x9493)) {
      FUN_0056e39a(CONCAT31(0x94,*(int *)(in_ECX + 8) == 3));
    }
    if ((*(int *)(in_ECX + -0x10c) != 0) &&
       (iVar6 = (**(code **)(**(int **)(*(int *)(in_ECX + -0x10c) + 0x4c) + 0xc))(), iVar6 == 0x9493
       )) {
      FUN_0056e39a(CONCAT31(0x94,*(int *)(in_ECX + 8) == 3));
    }
  }
  return 1;
}


