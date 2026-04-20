/*
 * Program: BF1942_r.exe
 * Function: FUN_008f2d73
 * Entry: 008f2d73
 * Naming: address-based
 */


undefined4
FUN_008f2d73(int *param_1,float *param_2,undefined4 param_3,int param_4,float param_5,float param_6)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  undefined4 uVar5;
  int in_ECX;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_8;
  
  if (param_5 != 1.4013e-45) {
    return 0;
  }
  if (param_4 == 0x12) {
    if (*(int **)(in_ECX + 0x10) != (int *)0x0) {
      local_1c = 0.0;
      local_18 = 0.0;
      local_14 = 0;
      local_20 = 1.4013e-45;
      local_10 = 0;
      (**(code **)(**(int **)(in_ECX + 0x10) + 0x40))(param_1,param_2,param_3,&local_20);
      if (*(char *)(in_ECX + 0x28) == '\0') {
        return 0;
      }
      *(undefined1 *)(in_ECX + 0x28) = 0;
      FUN_008ff332();
    }
  }
  else if ((param_4 == 1) && (*(char *)(in_ECX + 0x38) == '\0')) {
    pfVar4 = (float *)FUN_008ff322();
    fVar1 = *pfVar4;
    local_8 = pfVar4[1];
    if (*(char *)(in_ECX + 0x28) == '\0') {
      if (((fVar1 <= *param_2) || (param_2[2] + *param_2 <= fVar1)) ||
         ((local_8 <= param_2[1] || (param_2[3] + param_2[1] <= local_8)))) {
LAB_008f2e52:
        *(undefined1 *)(in_ECX + 0x28) = 0;
        FUN_008ff332();
        FUN_008ff166(1,1,param_6);
        return 0;
      }
      *(undefined1 *)(in_ECX + 0x28) = 1;
      FUN_008ff32e();
    }
    else if ((((fVar1 <= *param_2) || (param_2[2] + *param_2 <= fVar1)) || (local_8 <= param_2[1]))
            || (param_2[3] + param_2[1] <= local_8)) goto LAB_008f2e52;
  }
  if ((*(char *)(in_ECX + 0x28) == '\0') || (*(int *)(in_ECX + 0xc) == 0)) {
    return 0;
  }
  iVar3 = FUN_008feb7a(param_1);
  if (param_4 < 0xb) {
    if (param_4 == 10) {
      *(int *)(in_ECX + 0x20) = iVar3 + -1;
    }
    else {
      if (param_4 != 1) {
        if (param_4 == 5) {
          if (*(int *)(in_ECX + 0x20) < 1) goto LAB_008f30a0;
          iVar3 = *(int *)(in_ECX + 0x20) + -1;
        }
        else {
          if (param_4 != 7) {
            if (param_4 != 9) goto LAB_008f30a0;
            *(undefined4 *)(in_ECX + 0x20) = 0;
            goto LAB_008f2fd1;
          }
          if (iVar3 <= *(int *)(in_ECX + 0x20)) goto LAB_008f30a0;
          iVar3 = *(int *)(in_ECX + 0x20) + 1;
        }
        *(int *)(in_ECX + 0x20) = iVar3;
        goto LAB_008f30a0;
      }
      if (*(char *)(in_ECX + 0x38) != '\0') goto LAB_008f2f13;
      pfVar4 = (float *)FUN_008ff322();
      param_6 = *param_2 - *pfVar4;
      if (param_6 < 0.0) {
        param_6 = param_6 * -1.0;
      }
      param_5 = param_2[2];
      param_4 = 0;
      if (0 < iVar3) {
        do {
          iVar2 = *param_1;
          uVar5 = (**(code **)(**(int **)(in_ECX + 0xc) + 100))
                            (param_1,param_4,*(undefined4 *)(in_ECX + 0x14),&local_20);
          (**(code **)(iVar2 + 0x74))(uVar5);
          param_5 = param_5 - (local_18 + local_1c + local_20);
          if (param_5 < param_2[2] - param_6 != (param_5 == param_2[2] - param_6)) {
            *(int *)(in_ECX + 0x20) = param_4;
            FUN_008f235b(param_1,param_2);
            break;
          }
          param_4 = param_4 + 1;
        } while (param_4 < iVar3);
      }
      if (param_4 != iVar3) goto LAB_008f30a0;
      *(int *)(in_ECX + 0x20) = param_4;
    }
LAB_008f2fd1:
    FUN_008f235b(param_1,param_2);
  }
  else {
    if (param_4 == 0xe) {
      if (*(int *)(in_ECX + 0x20) < iVar3) {
        uVar5 = FUN_0090054b();
        FUN_008feafd(param_1,uVar5,iVar3 + 1);
        FUN_00900539(iVar3 - *(int *)(in_ECX + 0x20));
        (**(code **)(**(int **)(in_ECX + 0xc) + 0x54))(param_1,uVar5);
        FUN_00900553();
      }
      goto LAB_008f30a0;
    }
    if (param_4 == 0xf) {
      if (0 < *(int *)(in_ECX + 0x20)) {
        uVar5 = FUN_0090054b();
        FUN_008feafd(param_1,uVar5,iVar3 + 1);
        FUN_00900539((iVar3 - *(int *)(in_ECX + 0x20)) + 1);
        (**(code **)(**(int **)(in_ECX + 0xc) + 0x54))(param_1,uVar5);
        FUN_00900553();
        *(int *)(in_ECX + 0x20) = *(int *)(in_ECX + 0x20) + -1;
      }
      goto LAB_008f30a0;
    }
    if (param_4 == 0x10) {
      return 1;
    }
    if ((param_4 != 0x11) || (*(char *)(in_ECX + 0x38) == '\0')) goto LAB_008f30a0;
LAB_008f2f13:
    *(undefined1 *)(in_ECX + 0x38) = 0;
  }
LAB_008f30a0:
  FUN_008f235b(param_1,param_2);
  return 1;
}


