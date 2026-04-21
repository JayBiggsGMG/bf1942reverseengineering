/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Aimer::getFiringDirection
 * Entry: 006f6354
 * Naming: semantic
 */


/* dice::bf::ai::Aimer::getFiringDirection(float, float, __bool8, dice::ref2::Vec3&,
   dice::ref2::Vec3, float*) */

void dice::bf::ai::Aimer::getFiringDirection(undefined8 param_1,double param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  float *pfVar7;
  uint uVar8;
  ulonglong in_r6;
  float *in_r7;
  float *in_r8;
  float *in_r9;
  ulonglong uVar9;
  undefined8 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  double dVar15;
  double extraout_f1;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  
  pfVar7 = (float *)FUN_007a44a4();
  in_r6 = in_r6 & 0xff;
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar13 = currentCheckpoint * 4;
  *(char **)(&codeCheckpointsStr + iVar13) = "Aimer.cpp";
  *(undefined4 *)(&codeCheckpointsInt + iVar13) = 0x6f;
  dVar15 = extraout_f1;
  dVar28 = extraout_f1;
  getPredictedTargetPosition((float)extraout_f1,(Vec3 *)pfVar7);
  dVar16 = (double)_sqrt((double)(*in_r8 * *in_r8 + in_r8[2] * in_r8[2]));
  dVar19 = (double)(float)dVar16;
  dVar16 = (double)_atan2((double)in_r8[1]);
  dVar16 = (double)(float)dVar16;
  if ((in_r6 & 0xffffffff) != 0) {
    dVar16 = (double)((float)(dVar16 + 1.5079644918441772) * 0.5);
  }
  dVar27 = (double)(3.1415927 / (float)(param_2 * 60.0 + 5.0));
  iVar11 = 0;
  iVar12 = 0;
  uVar9 = (ulonglong)(((uint)(byte)((*pfVar7 == 0.0) << 1) << 0x1c) >> 0x1d) ^ 1;
  uVar8 = FUN_007a4420((double)(float)(param_2 * 8.0 + 2.0));
  uVar4 = (ulonglong)checkpointPassed(char*,int)::mask;
  dVar26 = -1.539380431175232;
  dVar21 = -1000.0;
  dVar25 = 1.539380431175232;
  uVar6 = (ulonglong)currentCheckpoint + 1 & uVar4;
  currentCheckpoint = (uint)uVar6;
  dVar22 = 1.0;
  iVar13 = (int)(uVar6 << 2);
  dVar24 = 0.0;
  *(char **)(&codeCheckpointsStr + iVar13) = "Aimer.cpp";
  *(undefined4 *)(&codeCheckpointsInt + iVar13) = 0x83;
  iVar13 = 0;
  uVar10 = 0xcd;
  dVar18 = dVar21;
  dVar23 = dVar21;
  for (uVar14 = 0; uVar14 < uVar8; uVar14 = uVar14 + iVar11) {
    if ((uVar9 & 0xff) == 0) {
      dVar28 = 1000.0;
      dVar17 = dVar28;
      if ((dVar16 <= 1000.0) && (dVar17 = dVar16, dVar16 < dVar21)) {
        dVar17 = dVar21;
      }
      dVar17 = (double)_cos(dVar17);
      fVar1 = (float)(dVar19 / (double)(pfVar7[3] * (float)dVar17));
    }
    else {
      dVar28 = 1000.0;
      dVar17 = dVar28;
      if ((dVar16 <= 1000.0) && (dVar17 = dVar16, dVar16 < dVar18)) {
        dVar17 = dVar18;
      }
      dVar17 = (double)_cos(dVar17);
      fVar1 = (float)(dVar22 - (double)*pfVar7) *
              (float)(dVar19 / (double)(pfVar7[3] * (float)dVar17));
    }
    dVar19 = (double)fVar1;
    if ((uVar9 & 0xff) == 0) {
      if ((dVar16 <= dVar28) && (dVar28 = dVar16, dVar16 < dVar23)) {
        dVar28 = dVar23;
      }
      dVar28 = (double)_sin(dVar28);
      dVar28 = (double)(float)(dVar19 * (double)(float)((double)pfVar7[2] * dVar19)) * 0.5 +
               (double)(float)(dVar19 * (double)(pfVar7[3] * (float)dVar28));
    }
    else {
      if ((dVar16 <= dVar28) && (dVar28 = dVar16, dVar16 < dVar18)) {
        dVar28 = dVar18;
      }
      dVar28 = (double)_sin(dVar28);
      dVar28 = (double)(pfVar7[3] * (float)dVar28) * dVar19 +
               (double)((((float)((double)*pfVar7 * (double)(pfVar7[3] * (float)dVar28) +
                                 (double)pfVar7[2]) * 0.5) / (float)(dVar22 - (double)*pfVar7)) *
                       (float)(dVar19 * dVar19));
    }
    dVar20 = 0.5;
    dVar17 = (double)(float)dVar28;
    dVar28 = (double)(float)(dVar19 + dVar15);
    pfVar7[0x1f] = (float)(dVar19 * 0.5);
    getPredictedTargetPosition((float)(dVar19 + dVar15),(Vec3 *)pfVar7);
    dVar19 = (double)_sqrt((double)(*in_r8 * *in_r8 + in_r8[2] * in_r8[2]));
    fVar1 = (float)dVar19;
    dVar19 = (double)fVar1;
    fVar2 = in_r8[1];
    uVar5 = (uint)fVar1 & 0x7f800000;
    if (uVar5 == 0x7f800000) {
      if (((uint)fVar1 & 0x7fffff) == 0) {
        uVar5 = 2;
      }
      else {
        uVar5 = 1;
      }
    }
    else if ((uVar5 < 0x7f800000) && (uVar5 == 0)) {
      if (((uint)fVar1 & 0x7fffff) == 0) {
        uVar5 = 3;
      }
      else {
        uVar5 = 5;
      }
    }
    else {
      uVar5 = 4;
    }
    if (uVar5 < 3) {
LAB_006f6744:
      uVar10 = 0;
      goto LAB_006f6968;
    }
    uVar5 = (uint)fVar2 & 0x7f800000;
    if (uVar5 == 0x7f800000) {
      if (((uint)fVar2 & 0x7fffff) == 0) {
        uVar5 = 2;
      }
      else {
        uVar5 = 1;
      }
    }
    else if ((uVar5 < 0x7f800000) && (uVar5 == 0)) {
      if (((uint)fVar2 & 0x7fffff) == 0) {
        uVar5 = 3;
      }
      else {
        uVar5 = 5;
      }
    }
    else {
      uVar5 = 4;
    }
    if (uVar5 < 3) goto LAB_006f6744;
    uVar4 = (ulonglong)checkpointPassed(char*,int)::mask;
    uVar6 = (ulonglong)currentCheckpoint + 1 & uVar4;
    iVar3 = (int)(uVar6 << 2);
    currentCheckpoint = (uint)uVar6;
    *(char **)(&codeCheckpointsStr + iVar3) = "Aimer.cpp";
    *(int *)(&codeCheckpointsInt + iVar3) = (int)uVar10;
    if (dVar24 <= (double)(float)(dVar17 - (double)fVar2)) {
      if (dVar16 <= dVar26) {
        uVar10 = 0;
        goto LAB_006f6968;
      }
      if (iVar12 == 0) {
        iVar12 = -1;
      }
      else if (0 < iVar12) {
        iVar11 = 1;
      }
      if (iVar11 != 0) {
        dVar27 = (double)(float)(dVar27 * dVar20);
      }
      dVar17 = dVar16 - dVar27;
      dVar16 = (double)(float)dVar17;
      if ((double)(float)dVar17 < dVar26) {
        dVar16 = dVar26;
      }
    }
    else {
      if (dVar25 <= dVar16) {
        uVar10 = 0;
        goto LAB_006f6968;
      }
      if (iVar12 == 0) {
        iVar12 = 1;
      }
      else if (iVar12 < 0) {
        iVar11 = 1;
      }
      if (iVar11 != 0) {
        dVar27 = (double)(float)(dVar27 * dVar20);
      }
      dVar17 = dVar16 + dVar27;
      dVar16 = (double)(float)dVar17;
      if (dVar25 < (double)(float)dVar17) {
        dVar16 = dVar25;
      }
    }
    iVar13 = iVar13 + 1;
    if (0x400 < iVar13) break;
  }
  uVar6 = uVar6 + 1 & uVar4;
  currentCheckpoint = (uint)uVar6;
  iVar13 = (int)(uVar6 << 2);
  *(char **)(&codeCheckpointsStr + iVar13) = "Aimer.cpp";
  *(undefined4 *)(&codeCheckpointsInt + iVar13) = 0x10f;
  if (iVar11 == 0) {
    uVar4 = uVar6 + 1 & uVar4;
    iVar13 = (int)(uVar4 << 2);
    currentCheckpoint = (uint)uVar4;
    *(char **)(&codeCheckpointsStr + iVar13) = "Aimer.cpp";
    uVar10 = 0;
    *(undefined4 *)(&codeCheckpointsInt + iVar13) = 0x11e;
  }
  else {
    dVar15 = 1000.0;
    if ((dVar16 <= 1000.0) && (dVar15 = dVar16, dVar16 < -1000.0)) {
      dVar15 = -1000.0;
    }
    dVar18 = (double)_cos(dVar15);
    dVar15 = 1000.0;
    dVar18 = (double)(float)((double)(float)dVar18 / dVar19);
    dVar19 = (double)(float)(dVar18 * (double)in_r8[2]);
    if ((dVar16 <= 1000.0) && (dVar15 = dVar16, dVar16 < -1000.0)) {
      dVar15 = -1000.0;
    }
    dVar15 = (double)_sin(dVar15);
    *in_r7 = (float)(dVar18 * (double)*in_r8);
    in_r7[1] = (float)dVar15;
    in_r7[2] = (float)dVar19;
    if (0.9 <= in_r7[2] * in_r7[2] + *in_r7 * *in_r7 + in_r7[1] * in_r7[1]) {
      if (in_r9 != (float *)0x0) {
        *in_r9 = (float)dVar28;
      }
      uVar10 = 1;
    }
    else {
      uVar10 = 0;
    }
  }
LAB_006f6968:
  FUN_007a44f0(uVar10);
  return;
}


