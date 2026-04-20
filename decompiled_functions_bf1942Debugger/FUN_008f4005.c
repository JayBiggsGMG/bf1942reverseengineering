/*
 * Program: BF1942_r.exe
 * Function: FUN_008f4005
 * Entry: 008f4005
 * Naming: address-based
 */


undefined1 FUN_008f4005(int *param_1,undefined4 param_2,float *param_3,float param_4)

{
  float fVar1;
  float *pfVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int in_ECX;
  float10 fVar7;
  
  pfVar2 = param_3;
  cVar3 = FUN_008ffc1d(param_1,param_2,param_3,param_4);
  uVar4 = 0;
  if (cVar3 != '\0') {
    fVar1 = param_4 + *(float *)(in_ECX + 0x1c);
    *(float *)(in_ECX + 0x1c) = fVar1;
    if (0.4 <= fVar1) {
      *(undefined4 *)(in_ECX + 0x1c) = 0xbecccccd;
    }
    if ((*(char *)(in_ECX + 0x38) != '\0') && (*(int **)(in_ECX + 0x34) != (int *)0x0)) {
      (**(code **)(**(int **)(in_ECX + 0x34) + 0x4c))(param_1,0);
      *(undefined1 *)(in_ECX + 0x38) = 0;
    }
    if ((*(int *)(in_ECX + 0x2c) != 0) && (*(int **)(in_ECX + 0x34) != (int *)0x0)) {
      fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x34) + 0x5c))(param_1);
      if (fVar7 != (float10)0.0) {
        (**(code **)(**(int **)(in_ECX + 0x34) + 0x5c))(param_1);
        iVar5 = FUN_00921ea8();
        if (iVar5 == *(int *)(in_ECX + 0x2c)) {
          if (*(char *)(in_ECX + 0x20) == '\0') {
            puVar6 = (undefined4 *)FUN_008ff322();
            *(undefined4 *)(in_ECX + 0x3c) = *puVar6;
            *(undefined4 *)(in_ECX + 0x40) = puVar6[1];
            param_3 = (float *)(pfVar2[2] * 0.5 + *pfVar2);
            param_4 = pfVar2[3] * 0.5 + pfVar2[1];
            (**(code **)(*param_1 + 0x6c))(&param_3,&param_4);
            (**(code **)(*param_1 + 0x54))(param_3,param_4);
            *(undefined1 *)(in_ECX + 0x39) = 1;
            FUN_008ff166(1,0,1);
          }
        }
        else if (*(char *)(in_ECX + 0x20) != '\0') {
          *(undefined1 *)(in_ECX + 0x20) = 0;
          FUN_008ff332();
        }
      }
    }
    if (*(char *)(in_ECX + 0x44) != '\0') {
      (**(code **)(*param_1 + 0x6c))(in_ECX + 0x3c,(undefined4 *)(in_ECX + 0x40));
      (**(code **)(*param_1 + 0x54))(*(undefined4 *)(in_ECX + 0x3c),*(undefined4 *)(in_ECX + 0x40));
      *(undefined1 *)(in_ECX + 0x44) = 0;
    }
    uVar4 = 1;
  }
  return uVar4;
}


