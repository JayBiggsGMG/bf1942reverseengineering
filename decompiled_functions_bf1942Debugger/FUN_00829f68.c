/*
 * Program: BF1942_r.exe
 * Function: FUN_00829f68
 * Entry: 00829f68
 * Naming: address-based
 */


void FUN_00829f68(int *param_1,undefined4 param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  int in_ECX;
  uint uVar8;
  float *pfVar9;
  undefined4 *puVar10;
  float10 fVar11;
  float10 fVar12;
  undefined1 local_18 [4];
  double local_14;
  float local_c;
  int local_8;
  
  *(undefined4 *)(in_ECX + 0xdc) = *(undefined4 *)(in_ECX + 4);
  FUN_00824494();
  FUN_008271d3();
  (**(code **)(*param_1 + 0x28))(0xff000000);
  if (*(char *)(in_ECX + 0x8d) != '\0') {
    if (*(char *)(in_ECX + 0xa1) != '\0') {
      FUN_008246c0(param_1,param_2);
    }
    if (((*(char *)(in_ECX + 0xa2) != '\0') && (in_ECX != -0xb0)) && (-1 < *(int *)(in_ECX + 0x98)))
    {
      iVar3 = *(int *)(in_ECX + 0x98);
      iVar2 = (**(code **)(*DAT_00d349e0 + 0x38))();
      if ((iVar3 < iVar2 + 1) &&
         (piVar4 = *(int **)(in_ECX + 0xb0 + iVar3 * 4), piVar4 != (int *)0x0)) {
        (**(code **)(*piVar4 + 8))();
      }
    }
    if (*(char *)(in_ECX + 0xa4) != '\0') {
      FUN_007ff5c1();
      iVar3 = FUN_007ff5c7();
      for (puVar10 = *(undefined4 **)(iVar3 + 4); puVar10 != *(undefined4 **)(iVar3 + 8);
          puVar10 = puVar10 + 1) {
        FUN_00826bfb(param_1,*puVar10);
      }
    }
  }
  if (*(char *)(in_ECX + 0xa3) != '\0') {
    fVar11 = (float10)(**(code **)(*(int *)(in_ECX + -4) + 8))();
    *(int *)(in_ECX + 0x2c) = *(int *)(in_ECX + 0x2c) + 1;
    *(double *)(in_ECX + 0x24) = (double)(fVar11 + (float10)*(double *)(in_ECX + 0x24));
    piVar4 = (int *)(**(code **)(*DAT_00c285dc + 0x20))();
    uVar8 = 0;
    if (piVar4 == (int *)0x0) {
      return;
    }
    piVar4 = (int *)(**(code **)(*piVar4 + 0x34))();
    if (piVar4 == (int *)0x0) {
      return;
    }
    piVar4 = (int *)(**(code **)(*piVar4 + 8))(0xc378);
    if (piVar4 == (int *)0x0) {
      return;
    }
    local_8 = (**(code **)(*piVar4 + 0x34))();
    if (*(char *)(in_ECX + 0xac) == '\0') {
      iVar3 = (**(code **)(**(int **)(in_ECX + 0xe0) + 4))();
      if (iVar3 != 0) {
        do {
          piVar4 = (int *)(**(code **)(**(int **)(in_ECX + 0xe0) + 0x14))(uVar8);
          uVar5 = (**(code **)(*piVar4 + 0xcc))();
          piVar6 = (int *)FUN_007f13a4(uVar5);
          if (piVar6 != (int *)0x0) {
            uVar5 = (**(code **)(*piVar6 + 0x18))();
            thunk_FUN_0046e4f4(local_18,uVar5);
            fVar11 = (float10)thunk_FUN_00428c37();
            fVar11 = (float10)thunk_FUN_004273e3((float)fVar11);
            local_c = (float)fVar11;
            fVar11 = (float10)(**(code **)(*DAT_00d349e0 + 0x28))();
            if ((float10)local_c < fVar11) {
              FUN_00828d80(param_1,piVar4,1);
            }
          }
          uVar8 = uVar8 + 1;
          uVar7 = (**(code **)(**(int **)(in_ECX + 0xe0) + 4))();
        } while (uVar8 < uVar7);
      }
    }
    else {
      uVar5 = (**(code **)(*DAT_00d34a3c + 0x14))(*(undefined4 *)(in_ECX + 0xa8));
      FUN_00828d80(param_1,uVar5,0);
    }
    if (*(double *)(in_ECX + 0x34) < *(double *)(in_ECX + 0x24)) {
      uVar8 = 0;
      iVar3 = (**(code **)(**(int **)(in_ECX + 0xe0) + 4))();
      if (iVar3 != 0) {
        do {
          pfVar9 = (float *)(*(int *)(in_ECX + 0x40) + uVar8 * 8);
          local_c = (float)(**(code **)(*(int *)(*(int *)(in_ECX + 0xe0) + 4) + 0x78))(uVar8);
          fVar1 = (float)(int)local_c;
          if ((int)local_c < 0) {
            fVar1 = fVar1 + 4.2949673e+09;
          }
          *pfVar9 = fVar1 / (float)*(double *)(in_ECX + 0x24);
          fVar11 = (float10)(**(code **)(*(int *)(*(int *)(in_ECX + 0xe0) + 4) + 0x84))(uVar8);
          fVar12 = (float10)*(int *)(in_ECX + 0x2c);
          if (*(int *)(in_ECX + 0x2c) < 0) {
            fVar12 = fVar12 + (float10)4294967296.0;
          }
          pfVar9[1] = (float)((fVar11 / fVar12) * (float10)1000000.0);
          pfVar9 = (float *)(*(int *)(in_ECX + 0x50) + uVar8 * 8);
          local_c = (float)(**(code **)(*(int *)(*(int *)(in_ECX + 0xe0) + 4) + 0x7c))(uVar8);
          fVar1 = (float)(int)local_c;
          if ((int)local_c < 0) {
            fVar1 = fVar1 + 4.2949673e+09;
          }
          *pfVar9 = fVar1 / (float)*(double *)(in_ECX + 0x24);
          fVar11 = (float10)(**(code **)(*(int *)(*(int *)(in_ECX + 0xe0) + 4) + 0x88))(uVar8);
          fVar12 = (float10)*(int *)(in_ECX + 0x2c);
          if (*(int *)(in_ECX + 0x2c) < 0) {
            fVar12 = fVar12 + (float10)4294967296.0;
          }
          pfVar9[1] = (float)((fVar11 / fVar12) * (float10)1000000.0);
          pfVar9 = (float *)(*(int *)(in_ECX + 0x60) + uVar8 * 8);
          local_c = (float)(**(code **)(*(int *)(*(int *)(in_ECX + 0xe0) + 4) + 0x80))(uVar8);
          fVar1 = (float)(int)local_c;
          if ((int)local_c < 0) {
            fVar1 = fVar1 + 4.2949673e+09;
          }
          *pfVar9 = fVar1 / (float)*(double *)(in_ECX + 0x24);
          fVar11 = (float10)(**(code **)(*(int *)(*(int *)(in_ECX + 0xe0) + 4) + 0x8c))(uVar8);
          fVar12 = (float10)*(int *)(in_ECX + 0x2c);
          if (*(int *)(in_ECX + 0x2c) < 0) {
            fVar12 = fVar12 + (float10)4294967296.0;
          }
          pfVar9[1] = (float)((fVar11 / fVar12) * (float10)1000000.0);
          local_c = *(float *)(in_ECX + 0x70);
          piVar4 = *(int **)(in_ECX + 0xe0);
          local_8 = (**(code **)(*piVar4 + 0x4c))(uVar8);
          local_14 = (double)local_8;
          if (local_8 < 0) {
            local_14 = local_14 + 4294967296.0;
          }
          local_8 = (**(code **)(piVar4[1] + 0x7c))(uVar8);
          fVar1 = (float)local_8;
          if (local_8 < 0) {
            fVar1 = fVar1 + 4.2949673e+09;
          }
          *(float *)((int)local_c + uVar8 * 4) = (float)local_14 / fVar1;
          uVar8 = uVar8 + 1;
          uVar7 = (**(code **)(**(int **)(in_ECX + 0xe0) + 4))();
        } while (uVar8 < uVar7);
      }
      *(undefined4 *)(in_ECX + 0x2c) = 0;
      *(undefined8 *)(in_ECX + 0x24) = 0;
      (**(code **)(*(int *)(*(int *)(in_ECX + 0xe0) + 4) + 0x74))();
    }
    if (*(int **)(in_ECX + 0xd4) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 0xd4) + 0x18))(param_1,param_2);
    }
  }
  FUN_00824494();
  return;
}


