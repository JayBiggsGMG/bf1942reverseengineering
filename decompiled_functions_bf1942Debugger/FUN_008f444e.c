/*
 * Program: BF1942_r.exe
 * Function: FUN_008f444e
 * Entry: 008f444e
 * Naming: address-based
 */


undefined4
FUN_008f444e(float *param_1,float *param_2,undefined4 param_3,int param_4,float param_5,
            float param_6)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  int in_ECX;
  float local_20;
  float local_1c;
  float local_18;
  float local_8;
  
  pfVar1 = param_1;
  if (param_5 != 1.4013e-45) {
    return 0;
  }
  if (param_4 == 1) {
    pfVar2 = (float *)FUN_008ff322();
    local_8 = pfVar2[1];
    if (*(char *)(in_ECX + 0x20) == '\0') {
      if (((*param_2 < *pfVar2) && (*pfVar2 < param_2[2] + *param_2)) &&
         ((param_2[1] < local_8 && (local_8 < param_2[3] + param_2[1])))) {
        *(undefined1 *)(in_ECX + 0x20) = 1;
        FUN_008ff32e();
        if ((*(int *)(in_ECX + 0x2c) != 0) && (*(int **)(in_ECX + 0x34) != (int *)0x0)) {
          (**(code **)(**(int **)(in_ECX + 0x34) + 0x4c))(param_1,(float)*(int *)(in_ECX + 0x2c));
        }
      }
LAB_008f458f:
      if ((*(char *)(in_ECX + 0x20) != '\0') && (*(int *)(in_ECX + 8) != 0)) {
        iVar3 = FUN_008feb7a(param_1);
        if (param_4 < 9) {
          if (param_4 == 8) {
            iVar4 = FUN_0090054b();
            FUN_008feafd(param_1,iVar4,iVar3 + 2);
            if (*(int *)(in_ECX + 0x18) == iVar3) {
              *(undefined1 *)(iVar4 + iVar3) = 0x40;
              *(undefined1 *)(iVar4 + 1 + iVar3) = 0;
            }
            else {
              *(undefined1 *)(iVar4 + iVar3) = 0;
            }
            pcVar5 = (char *)(*(int *)(in_ECX + 0x18) + iVar4);
            *pcVar5 = *pcVar5 + '\x01';
            pcVar5 = (char *)(*(int *)(in_ECX + 0x18) + iVar4);
            param_1 = (float *)iVar4;
            if ('z' < *pcVar5) {
              *pcVar5 = ' ';
            }
LAB_008f4823:
            (**(code **)(**(int **)(in_ECX + 8) + 0x54))(pfVar1,param_1);
            FUN_00900553();
          }
          else if (param_4 == 1) {
            pfVar2 = (float *)FUN_008ff322();
            param_5 = *param_2 - *pfVar2;
            if (param_5 < 0.0) {
              param_5 = param_5 * -1.0;
            }
            param_6 = param_2[2];
            param_4 = 0;
            if (0 < iVar3) {
              do {
                local_8 = *param_1;
                uVar6 = (**(code **)(**(int **)(in_ECX + 8) + 100))
                                  (param_1,param_4,*(undefined4 *)(in_ECX + 0xc),&local_20);
                (**(code **)((int)local_8 + 0x74))(uVar6);
                param_6 = param_6 - (local_18 + local_1c + local_20);
                if (param_6 < param_2[2] - param_5 != (param_6 == param_2[2] - param_5)) {
                  *(int *)(in_ECX + 0x18) = param_4;
                  FUN_008f415a(param_1,param_2);
                  break;
                }
                param_4 = param_4 + 1;
              } while (param_4 < iVar3);
            }
            if (param_4 == iVar3) {
              *(int *)(in_ECX + 0x18) = param_4;
              FUN_008f415a(param_1,param_2);
            }
            if (*(char *)(in_ECX + 0x39) != '\0') {
              *(int *)(in_ECX + 0x18) = iVar3;
              FUN_008f415a(param_1,param_2);
              *(undefined1 *)(in_ECX + 0x39) = 0;
              *(undefined1 *)(in_ECX + 0x44) = 1;
            }
          }
          else if (param_4 == 5) {
            if (0 < *(int *)(in_ECX + 0x18)) {
              iVar3 = *(int *)(in_ECX + 0x18) + -1;
LAB_008f45e0:
              *(int *)(in_ECX + 0x18) = iVar3;
            }
          }
          else {
            if (param_4 == 6) {
              iVar4 = FUN_0090054b();
              FUN_008feafd(param_1,iVar4,iVar3 + 2);
              if (*(int *)(in_ECX + 0x18) == iVar3) {
                *(undefined1 *)(iVar4 + iVar3) = 0x20;
                *(undefined1 *)(iVar4 + 1 + iVar3) = 0;
              }
              else {
                *(undefined1 *)(iVar4 + iVar3) = 0;
              }
              pcVar5 = (char *)(*(int *)(in_ECX + 0x18) + iVar4);
              *pcVar5 = *pcVar5 + -1;
              pcVar5 = (char *)(*(int *)(in_ECX + 0x18) + iVar4);
              param_1 = (float *)iVar4;
              if (*pcVar5 < ' ') {
                *pcVar5 = 'z';
              }
              goto LAB_008f4823;
            }
            if ((param_4 == 7) && (*(int *)(in_ECX + 0x18) < iVar3)) {
              iVar3 = *(int *)(in_ECX + 0x18) + 1;
              goto LAB_008f45e0;
            }
          }
        }
        else {
          if (param_4 == 9) {
            *(undefined4 *)(in_ECX + 0x18) = 0;
          }
          else {
            if (param_4 != 10) {
              if (param_4 == 0xe) {
                if (*(int *)(in_ECX + 0x18) < iVar3) {
                  iVar4 = FUN_0090054b();
                  FUN_008feafd(param_1,iVar4,iVar3 + 1);
                  FUN_00900539(iVar3 - *(int *)(in_ECX + 0x18));
                  param_1 = (float *)iVar4;
                  goto LAB_008f4823;
                }
              }
              else if ((param_4 == 0xf) && (0 < *(int *)(in_ECX + 0x18))) {
                uVar6 = FUN_0090054b();
                FUN_008feafd(param_1,uVar6,iVar3 + 1);
                FUN_00900539((iVar3 - *(int *)(in_ECX + 0x18)) + 1);
                (**(code **)(**(int **)(in_ECX + 8) + 0x54))(param_1,uVar6);
                FUN_00900553();
                *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + -1;
              }
              goto LAB_008f484d;
            }
            *(int *)(in_ECX + 0x18) = iVar3;
          }
          FUN_008f415a(param_1,param_2);
        }
LAB_008f484d:
        FUN_008f415a(pfVar1,param_2);
        goto LAB_008f4858;
      }
    }
    else {
      *(undefined1 *)(in_ECX + 0x20) = 0;
      FUN_008ff332();
      FUN_008ff166(1,1,param_6);
      if ((*(int *)(in_ECX + 0x2c) != 0) && (*(int **)(in_ECX + 0x34) != (int *)0x0)) {
        (**(code **)(**(int **)(in_ECX + 0x34) + 0x4c))(param_1,0);
      }
    }
    uVar6 = 0;
  }
  else {
    if ((((param_4 != 0x10) || (*(int *)(in_ECX + 0x2c) == 0)) ||
        (*(int **)(in_ECX + 0x34) == (int *)0x0)) || (*(int *)(in_ECX + 0x30) == 0))
    goto LAB_008f458f;
    (**(code **)(**(int **)(in_ECX + 0x34) + 0x5c))(param_1);
    iVar3 = FUN_00921ea8();
    param_2 = (float *)(iVar3 + 1);
    if (*(int *)(in_ECX + 0x30) < (int)param_2) {
      param_2 = (float *)0x1;
    }
    (**(code **)(**(int **)(in_ECX + 0x34) + 0x4c))(param_1,(float)(int)param_2);
LAB_008f4858:
    uVar6 = 1;
  }
  return uVar6;
}


