/*
 * Program: Battlefield 1942
 * Function: FUN_005bdf98
 * Entry: 005bdf98
 * Naming: address-based
 */


void FUN_005bdf98(undefined8 param_1,float *param_2,undefined8 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  int iVar12;
  undefined4 *puVar13;
  int *piVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  
  pfVar11 = (float *)FUN_007a44c8();
  piVar14 = (int *)param_3;
  iVar12 = (**(code **)(*piVar14 + 0x5c))(param_3);
  fVar1 = pfVar11[2] - *(float *)(iVar12 + 0x38);
  fVar2 = pfVar11[1] - *(float *)(iVar12 + 0x34);
  fVar3 = *pfVar11 - *(float *)(iVar12 + 0x30);
  puVar13 = (undefined4 *)(**(code **)(*dice::ref2::rend::renderer + 0x30))();
  dVar16 = (double)((float)((double)CONCAT44(0x43300000,*puVar13) - 4503599627370496.0) * 0.5);
  iVar12 = (**(code **)(*dice::ref2::rend::renderer + 0x30))();
  dVar17 = (double)((float)((double)CONCAT44(0x43300000,*(undefined4 *)(iVar12 + 4)) -
                           4503599627370496.0) * 0.5);
  pfVar11 = (float *)(**(code **)(*piVar14 + 0x60))(param_3);
  dVar19 = (double)(pfVar11[10] * fVar1 + pfVar11[2] * fVar3 + pfVar11[6] * fVar2);
  dVar15 = (double)(pfVar11[9] * fVar1 + pfVar11[1] * fVar3 + pfVar11[5] * fVar2);
  dVar18 = (double)(pfVar11[8] * fVar1 + *pfVar11 * fVar3 + pfVar11[4] * fVar2);
  pfVar11 = (float *)(**(code **)(*piVar14 + 100))(param_3);
  fVar1 = pfVar11[5];
  fVar2 = pfVar11[4];
  fVar3 = pfVar11[1];
  fVar4 = *pfVar11;
  fVar5 = pfVar11[9];
  fVar6 = pfVar11[8];
  fVar9 = pfVar11[0xe] +
          (float)((double)pfVar11[10] * dVar19 +
                 (double)(float)((double)pfVar11[2] * dVar18 +
                                (double)(float)((double)pfVar11[6] * dVar15)));
  fVar7 = pfVar11[0xd];
  fVar8 = pfVar11[0xc];
  if (0.0 < fVar9) {
    fVar10 = 1.0 / fVar9;
    param_2[2] = fVar10;
    *param_2 = (float)((double)(fVar10 * (float)(dVar16 * (double)(fVar8 + (float)((double)fVar6 *
                                                                                   dVar19 + (double)
                                                  (float)((double)fVar4 * dVar18 +
                                                         (double)(float)((double)fVar2 * dVar15)))))
                               ) + dVar16);
    param_2[1] = (float)((double)(fVar10 * (float)(-dVar17 *
                                                  (double)(fVar7 + (float)((double)fVar5 * dVar19 +
                                                                          (double)(float)((double)
                                                  fVar3 * dVar18 +
                                                  (double)(float)((double)fVar1 * dVar15)))))) +
                        dVar17);
  }
  FUN_007a4514(0.0 < fVar9);
  return;
}


