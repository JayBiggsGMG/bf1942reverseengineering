// Function: FUN_0073ba30
// Address: 0073ba30


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0073ba30(int param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  undefined4 uVar13;
  uint uVar14;
  float *pfVar15;
  float *unaff_EDI;
  undefined4 *puVar16;
  float10 fVar17;
  float10 fVar18;
  
  *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_1 + 4);
  uVar9 = DAT_00a78680 + 1 & DAT_00959f20;
  DAT_00a78680 = uVar9;
  *(char **)(&DAT_00a78660 + uVar9 * 4) = "AIRend Begin";
  *(undefined4 *)(&DAT_00a78640 + uVar9 * 4) = 0;
  FUN_00737d40();
  (**(code **)(*param_2 + 0x28))(0xff000000);
  if (*(char *)(param_1 + 0x8d) != '\0') {
    if (*(char *)(param_1 + 0xa1) != '\0') {
      FUN_00735cf0(param_2,param_3);
    }
    if ((((*(char *)(param_1 + 0xa2) != '\0') && (param_1 != -0xb0)) &&
        (iVar11 = *(int *)(param_1 + 0x98), -1 < iVar11)) &&
       ((iVar10 = (**(code **)(*DAT_00a89778 + 0x38))(), iVar11 < iVar10 + 1 &&
        (piVar12 = *(int **)(param_1 + 0xb0 + iVar11 * 4), piVar12 != (int *)0x0)))) {
      (**(code **)(*piVar12 + 8))();
    }
    if (*(char *)(param_1 + 0xa4) != '\0') {
      FUN_00722910();
      iVar11 = FUN_007eb800();
      puVar16 = *(undefined4 **)(iVar11 + 4);
      if (puVar16 != *(undefined4 **)(iVar11 + 8)) {
        do {
          FUN_00737670(param_2,*puVar16);
          puVar16 = puVar16 + 1;
        } while (puVar16 != *(undefined4 **)(iVar11 + 8));
      }
    }
  }
  if (*(char *)(param_1 + 0xa3) != '\0') {
    fVar17 = (float10)(**(code **)(*(int *)(param_1 + -4) + 8))();
    *(double *)(param_1 + 0x24) = (double)(fVar17 + (float10)*(double *)(param_1 + 0x24));
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
    piVar12 = (int *)(**(code **)(*DAT_0097d76c + 0x20))();
    if (piVar12 == (int *)0x0) {
      return;
    }
    piVar12 = (int *)(**(code **)(*piVar12 + 0x34))();
    if (piVar12 == (int *)0x0) {
      return;
    }
    piVar12 = (int *)(**(code **)(*piVar12 + 8))(DAT_008dcbc4);
    if (piVar12 == (int *)0x0) {
      return;
    }
    (**(code **)(*piVar12 + 0x34))();
    if (*(char *)(param_1 + 0xac) == '\0') {
      uVar9 = 0;
      iVar11 = (**(code **)(**(int **)(param_1 + 0xe0) + 4))();
      if (iVar11 != 0) {
        do {
          piVar12 = (int *)(**(code **)(**(int **)(param_1 + 0xe0) + 0x14))(uVar9);
          uVar14 = (**(code **)(*piVar12 + 0xcc))();
          if ((((uVar14 & 0xffff) != 0) &&
              (piVar1 = (int *)(*DAT_00a786f0 + -8 + (uVar14 & 0xffff) * 8),
              *(short *)((int)piVar1 + 6) == (short)(uVar14 >> 0x10))) &&
             (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
            pfVar15 = (float *)(**(code **)(*piVar1 + 0x18))();
            fVar2 = *pfVar15;
            fVar3 = *unaff_EDI;
            fVar4 = pfVar15[1];
            fVar5 = unaff_EDI[1];
            fVar6 = pfVar15[2];
            fVar7 = unaff_EDI[2];
            fVar17 = (float10)(**(code **)(*DAT_00a89778 + 0x28))();
            if ((float10)SQRT((fVar2 - fVar3) * (fVar2 - fVar3) +
                              (fVar4 - fVar5) * (fVar4 - fVar5) + (fVar6 - fVar7) * (fVar6 - fVar7))
                < fVar17) {
              FUN_0073a350(param_2,piVar12,1);
            }
          }
          uVar9 = uVar9 + 1;
          uVar14 = (**(code **)(**(int **)(param_1 + 0xe0) + 4))();
        } while (uVar9 < uVar14);
      }
    }
    else {
      uVar13 = (**(code **)(*DAT_00a897d4 + 0x14))(*(undefined4 *)(param_1 + 0xa8));
      FUN_0073a350(param_2,uVar13,0);
    }
    uVar9 = 0;
    if (*(double *)(param_1 + 0x34) < *(double *)(param_1 + 0x24)) {
      iVar11 = (**(code **)(**(int **)(param_1 + 0xe0) + 4))();
      if (iVar11 != 0) {
        do {
          pfVar15 = (float *)(*(int *)(param_1 + 0x40) + uVar9 * 8);
          iVar11 = (**(code **)(*(int *)(*(int *)(param_1 + 0xe0) + 4) + 0x78))(uVar9);
          fVar2 = (float)iVar11;
          if (iVar11 < 0) {
            fVar2 = fVar2 + (float)_DAT_008c3f40;
          }
          *pfVar15 = fVar2 / (float)*(double *)(param_1 + 0x24);
          uVar14 = uVar9;
          fVar17 = (float10)(**(code **)(*(int *)(*(int *)(param_1 + 0xe0) + 4) + 0x84))();
          fVar18 = (float10)*(int *)(param_1 + 0x2c);
          if (*(int *)(param_1 + 0x2c) < 0) {
            fVar18 = fVar18 + (float10)_DAT_008c3f40;
          }
          pfVar15[1] = (float)((fVar17 / fVar18) * (float10)_DAT_009331a0);
          pfVar15 = (float *)(*(int *)(param_1 + 0x50) + uVar9 * 8);
          iVar11 = (**(code **)(*(int *)(*(int *)(param_1 + 0xe0) + 4) + 0x7c))(uVar9);
          fVar2 = (float)iVar11;
          if (iVar11 < 0) {
            fVar2 = fVar2 + (float)_DAT_008c3f40;
          }
          *pfVar15 = fVar2 / (float)*(double *)(param_1 + 0x24);
          fVar17 = (float10)(**(code **)(*(int *)(*(int *)(param_1 + 0xe0) + 4) + 0x88))(uVar9);
          fVar18 = (float10)*(int *)(param_1 + 0x2c);
          if (*(int *)(param_1 + 0x2c) < 0) {
            fVar18 = fVar18 + (float10)_DAT_008c3f40;
          }
          pfVar15[1] = (float)((fVar17 / fVar18) * (float10)_DAT_009331a0);
          pfVar15 = (float *)(*(int *)(param_1 + 0x60) + uVar9 * 8);
          iVar11 = (**(code **)(*(int *)(*(int *)(param_1 + 0xe0) + 4) + 0x80))(uVar9);
          fVar2 = (float)iVar11;
          if (iVar11 < 0) {
            fVar2 = fVar2 + (float)_DAT_008c3f40;
          }
          *pfVar15 = fVar2 / (float)*(double *)(param_1 + 0x24);
          fVar17 = (float10)(**(code **)(*(int *)(*(int *)(param_1 + 0xe0) + 4) + 0x8c))(uVar9);
          fVar18 = (float10)*(int *)(param_1 + 0x2c);
          if (*(int *)(param_1 + 0x2c) < 0) {
            fVar18 = fVar18 + (float10)_DAT_008c3f40;
          }
          pfVar15[1] = (float)((fVar17 / fVar18) * (float10)_DAT_009331a0);
          piVar12 = *(int **)(param_1 + 0xe0);
          iVar11 = (**(code **)(*piVar12 + 0x4c))(uVar9);
          dVar8 = (double)iVar11;
          if (iVar11 < 0) {
            dVar8 = dVar8 + _DAT_008c3f40;
          }
          uVar13 = SUB84(dVar8,0);
          iVar10 = (**(code **)(piVar12[1] + 0x7c))(uVar9);
          fVar2 = (float)iVar10;
          if (iVar10 < 0) {
            fVar2 = fVar2 + (float)_DAT_008c3f40;
          }
          uVar9 = uVar9 + 1;
          *(float *)(iVar11 + -4 + uVar9 * 4) = (float)(double)CONCAT44(uVar13,uVar14) / fVar2;
          uVar14 = (**(code **)(**(int **)(param_1 + 0xe0) + 4))();
        } while (uVar9 < uVar14);
      }
      *(undefined4 *)(param_1 + 0x24) = 0;
      *(undefined4 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x2c) = 0;
      (**(code **)(*(int *)(*(int *)(param_1 + 0xe0) + 4) + 0x74))();
    }
    if (*(int **)(param_1 + 0xd4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xd4) + 0x18))(param_2,param_3);
    }
  }
  uVar9 = DAT_00a78680 + 1 & DAT_00959f20;
  DAT_00a78680 = uVar9;
  *(char **)(&DAT_00a78660 + uVar9 * 4) = "AIRend End";
  *(undefined4 *)(&DAT_00a78640 + uVar9 * 4) = 0;
  return;
}


