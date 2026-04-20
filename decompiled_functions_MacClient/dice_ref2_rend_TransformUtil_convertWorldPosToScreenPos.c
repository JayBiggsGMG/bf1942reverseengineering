/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TransformUtil::convertWorldPosToScreenPos
 * Entry: 0024d7b0
 * Naming: semantic
 */


/* dice::ref2::rend::TransformUtil::convertWorldPosToScreenPos(dice::ref2::Vec3 const&,
   dice::ref2::Vec3&, dice::ref2::rend::IRenderView*) */

void dice::ref2::rend::TransformUtil::convertWorldPosToScreenPos
               (Vec3 *param_1,Vec3 *param_2,IRenderView *param_3)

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
  longlong lVar14;
  int *piVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  
  lVar14 = (longlong)(int)param_3;
  pfVar11 = (float *)FUN_007a44c8(param_1);
  piVar15 = (int *)lVar14;
  iVar12 = (**(code **)(*piVar15 + 0x5c))(lVar14);
  fVar1 = pfVar11[2] - *(float *)(iVar12 + 0x38);
  fVar2 = pfVar11[1] - *(float *)(iVar12 + 0x34);
  fVar3 = *pfVar11 - *(float *)(iVar12 + 0x30);
  puVar13 = (undefined4 *)(**(code **)(*renderer + 0x30))();
  dVar17 = (double)((float)((double)CONCAT44(0x43300000,*puVar13) - 4503599627370496.0) * 0.5);
  iVar12 = (**(code **)(*renderer + 0x30))();
  dVar18 = (double)((float)((double)CONCAT44(0x43300000,*(undefined4 *)(iVar12 + 4)) -
                           4503599627370496.0) * 0.5);
  pfVar11 = (float *)(**(code **)(*piVar15 + 0x60))(lVar14);
  dVar20 = (double)(pfVar11[10] * fVar1 + pfVar11[2] * fVar3 + pfVar11[6] * fVar2);
  dVar16 = (double)(pfVar11[9] * fVar1 + pfVar11[1] * fVar3 + pfVar11[5] * fVar2);
  dVar19 = (double)(pfVar11[8] * fVar1 + *pfVar11 * fVar3 + pfVar11[4] * fVar2);
  pfVar11 = (float *)(**(code **)(*piVar15 + 100))(lVar14);
  fVar1 = pfVar11[5];
  fVar2 = pfVar11[4];
  fVar3 = pfVar11[1];
  fVar4 = *pfVar11;
  fVar5 = pfVar11[9];
  fVar6 = pfVar11[8];
  fVar9 = pfVar11[0xe] +
          (float)((double)pfVar11[10] * dVar20 +
                 (double)(float)((double)pfVar11[2] * dVar19 +
                                (double)(float)((double)pfVar11[6] * dVar16)));
  fVar7 = pfVar11[0xd];
  fVar8 = pfVar11[0xc];
  if (0.0 < fVar9) {
    fVar10 = 1.0 / fVar9;
    *(float *)((int)param_2 + 8) = fVar10;
    *(float *)param_2 =
         (float)((double)(fVar10 * (float)(dVar17 * (double)(fVar8 + (float)((double)fVar6 * dVar20
                                                                            + (double)(float)((
                                                  double)fVar4 * dVar19 +
                                                  (double)(float)((double)fVar2 * dVar16)))))) +
                dVar17);
    *(float *)((int)param_2 + 4) =
         (float)((double)(fVar10 * (float)(-dVar18 *
                                          (double)(fVar7 + (float)((double)fVar5 * dVar20 +
                                                                  (double)(float)((double)fVar3 *
                                                                                  dVar19 + (double)(
                                                  float)((double)fVar1 * dVar16)))))) + dVar18);
  }
  FUN_007a4514(0.0 < fVar9);
  return;
}


