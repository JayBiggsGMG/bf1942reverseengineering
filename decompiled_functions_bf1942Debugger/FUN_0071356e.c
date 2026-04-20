/*
 * Program: BF1942_r.exe
 * Function: FUN_0071356e
 * Entry: 0071356e
 * Naming: address-based
 */


void FUN_0071356e(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  char cVar5;
  float *pfVar6;
  int in_ECX;
  uint uVar7;
  uint uVar8;
  float10 fVar9;
  float10 fVar10;
  int local_8;
  
  piVar4 = param_3;
  if (DAT_00bfe5c0 != '\0') {
    *param_3 = 0;
    if (*(char *)(in_ECX + 0x7c) == '\0') {
      param_3 = (int *)0x0;
      do {
        cVar5 = (**(code **)(**(int **)(in_ECX + 0x48) + 0xc))(&param_3,0,0x2420);
      } while (cVar5 == '\0');
      uVar7 = 0;
      do {
        fVar3 = (float)(int)uVar7;
        if ((int)uVar7 < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        uVar8 = 0;
        do {
          fVar2 = (float)(int)uVar8;
          if ((int)uVar8 < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          pfVar6 = (float *)(*piVar4 * 0x20 + (int)param_3);
          *pfVar6 = fVar2 * 16.0;
          pfVar6[1] = 0.0;
          pfVar6[2] = fVar3 * 16.0;
          pfVar6 = (float *)(*piVar4 * 0x20 + 0x18 + (int)param_3);
          *pfVar6 = fVar2;
          pfVar6[1] = fVar3;
          puVar1 = (undefined4 *)(*piVar4 * 0x20 + 0xc + (int)param_3);
          *puVar1 = 0;
          puVar1[1] = 0x3f800000;
          puVar1[2] = 0;
          *piVar4 = *piVar4 + 1;
          uVar8 = uVar8 + 1;
        } while (uVar8 < 0x11);
        uVar7 = uVar7 + 1;
      } while (uVar7 < 0x11);
      (**(code **)(**(int **)(in_ECX + 0x48) + 0x10))(1);
    }
    else {
      fVar9 = (float10)(**(code **)(**(int **)(*(int *)(in_ECX + 0x3c) + 8) + 0x54))();
      fVar10 = (float10)(**(code **)(**(int **)(*(int *)(in_ECX + 0x3c) + 8) + 100))();
      local_8 = 0;
      do {
        cVar5 = (**(code **)(**(int **)(in_ECX + 0x48) + 0xc))(&local_8,0,0x2d28);
      } while (cVar5 == '\0');
      param_3 = (int *)0x0;
      do {
        fVar3 = (float)(int)param_3;
        if ((int)param_3 < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        uVar7 = 0;
        do {
          fVar2 = (float)(int)uVar7;
          if ((int)uVar7 < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          pfVar6 = (float *)(local_8 + *piVar4 * 0x28);
          *pfVar6 = fVar2 * 16.0;
          pfVar6[2] = fVar3 * 16.0;
          pfVar6[1] = 0.0;
          pfVar6 = (float *)(local_8 + 0x18 + *piVar4 * 0x28);
          *pfVar6 = (float)fVar9 * fVar2;
          pfVar6[1] = (float)fVar9 * fVar3;
          pfVar6 = (float *)(local_8 + 0x20 + *piVar4 * 0x28);
          *pfVar6 = fVar2 * (float)fVar10;
          pfVar6[1] = fVar3 * (float)fVar10;
          puVar1 = (undefined4 *)(local_8 + 0xc + *piVar4 * 0x28);
          *puVar1 = 0;
          puVar1[1] = 0x3f800000;
          puVar1[2] = 0;
          *piVar4 = *piVar4 + 1;
          uVar7 = uVar7 + 1;
        } while (uVar7 < 0x11);
        param_3 = (int *)((int)param_3 + 1);
      } while (param_3 < 0x11);
      (**(code **)(**(int **)(in_ECX + 0x48) + 0x10))(1);
    }
    if (*(char *)(in_ECX + 0x7c) == '\0') {
      *piVar4 = 0;
      param_3 = (int *)0x0;
      do {
        cVar5 = (**(code **)(**(int **)(in_ECX + 0x4c) + 0xc))(&param_3,0,0xa20);
      } while (cVar5 == '\0');
      uVar7 = 0;
      do {
        fVar3 = (float)(int)uVar7;
        if ((int)uVar7 < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        uVar8 = 0;
        do {
          fVar2 = (float)(int)uVar8;
          if ((int)uVar8 < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          pfVar6 = (float *)(*piVar4 * 0x20 + (int)param_3);
          *pfVar6 = fVar2 * 32.0;
          pfVar6[1] = 0.0;
          pfVar6[2] = fVar3 * 32.0;
          pfVar6 = (float *)(*piVar4 * 0x20 + 0x18 + (int)param_3);
          pfVar6[1] = fVar3 * 2.0;
          *pfVar6 = fVar2 * 2.0;
          puVar1 = (undefined4 *)(*piVar4 * 0x20 + 0xc + (int)param_3);
          *puVar1 = 0;
          puVar1[1] = 0x3f800000;
          puVar1[2] = 0;
          *piVar4 = *piVar4 + 1;
          uVar8 = uVar8 + 1;
        } while (uVar8 < 9);
        uVar7 = uVar7 + 1;
      } while (uVar7 < 9);
      (**(code **)(**(int **)(in_ECX + 0x4c) + 0x10))(1);
    }
    else {
      fVar9 = (float10)(**(code **)(**(int **)(*(int *)(in_ECX + 0x3c) + 8) + 0x54))();
      fVar10 = (float10)(**(code **)(**(int **)(*(int *)(in_ECX + 0x3c) + 8) + 100))();
      *piVar4 = 0;
      local_8 = 0;
      do {
        cVar5 = (**(code **)(**(int **)(in_ECX + 0x4c) + 0xc))(&local_8,0,0xca8);
      } while (cVar5 == '\0');
      param_3 = (int *)0x0;
      do {
        fVar3 = (float)(int)param_3;
        if ((int)param_3 < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        uVar7 = 0;
        do {
          fVar2 = (float)(int)uVar7;
          if ((int)uVar7 < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          pfVar6 = (float *)(local_8 + *piVar4 * 0x28);
          pfVar6[2] = fVar3 * 32.0;
          *pfVar6 = fVar2 * 32.0;
          pfVar6[1] = 0.0;
          pfVar6 = (float *)(local_8 + 0x18 + *piVar4 * 0x28);
          *pfVar6 = fVar2 * 2.0 * (float)fVar9;
          pfVar6[1] = (float)fVar9 * fVar3 * 2.0;
          pfVar6 = (float *)(local_8 + 0x20 + *piVar4 * 0x28);
          *pfVar6 = fVar2 * 2.0 * (float)fVar10;
          pfVar6[1] = fVar3 * 2.0 * (float)fVar10;
          puVar1 = (undefined4 *)(local_8 + 0xc + *piVar4 * 0x28);
          *puVar1 = 0;
          puVar1[1] = 0x3f800000;
          puVar1[2] = 0;
          *piVar4 = *piVar4 + 1;
          uVar7 = uVar7 + 1;
        } while (uVar7 < 9);
        param_3 = (int *)((int)param_3 + 1);
      } while (param_3 < 9);
      (**(code **)(**(int **)(in_ECX + 0x4c) + 0x10))(1);
    }
    DAT_00bfe5c0 = '\0';
  }
  return;
}


