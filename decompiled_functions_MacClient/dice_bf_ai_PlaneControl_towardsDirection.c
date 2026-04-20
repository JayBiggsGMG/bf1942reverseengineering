/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::PlaneControl::towardsDirection
 * Entry: 00633d0c
 * Naming: semantic
 */


/* dice::bf::ai::PlaneControl::towardsDirection(dice::ref2::Vec3 const&, float,
   dice::ref2::io::PlayerInput*, dice::ref2::Mat4 const&, float, float, __bool8, dice::ref2::Vec3
   const&, dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, dice::bf::ai::IPIMobile*,
   dice::bf::ai::IPIControlInfo3d*, float, float, __bool8) */

void dice::bf::ai::PlaneControl::towardsDirection
               (undefined8 param_1,double param_2,double param_3,double param_4_00,double param_5,
               undefined8 param_6,undefined8 param_7,int param_4,float *param_9,undefined8 param_10,
               undefined8 param_11,ulonglong param_12)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int *piVar8;
  uint uVar9;
  bool bVar10;
  float *pfVar11;
  int iVar12;
  ostream *poVar13;
  uint uVar14;
  ulonglong uVar15;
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
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  int *in_stack_00000040;
  int in_stack_00000044;
  char in_stack_00000053;
  float local_460;
  float local_45c;
  float local_458;
  float local_430;
  float local_42c;
  float local_428;
  float local_418;
  float local_414;
  float local_410;
  float local_40c;
  float local_408;
  float local_404;
  float local_400;
  float local_3fc;
  float local_3f8;
  float local_3f4;
  float local_3f0;
  float local_3ec;
  float local_3e8;
  float local_3e4;
  float local_3e0;
  float local_3dc;
  float local_3d8;
  float local_3d4;
  float local_3d0;
  float local_3cc;
  float local_3c8;
  string asStack_3c4 [12];
  string asStack_3b8 [12];
  string asStack_3ac [12];
  string asStack_3a0 [12];
  string asStack_394 [12];
  string asStack_388 [12];
  string asStack_37c [12];
  string asStack_370 [12];
  float local_364;
  float local_360;
  float local_35c;
  float local_358;
  float local_354;
  float local_350;
  float local_34c;
  float local_348;
  float local_344;
  Debug aDStack_340 [32];
  ostream aoStack_320 [120];
  Debug aDStack_2a8 [32];
  ostream aoStack_288 [120];
  Debug aDStack_210 [32];
  ostream aoStack_1f0 [120];
  Debug aDStack_178 [32];
  ostream aoStack_158 [120];
  double local_e0;
  double local_d8;
  double local_d0;
  
  pfVar11 = (float *)FUN_007a4494();
  local_458 = pfVar11[2];
  local_45c = pfVar11[1];
  local_460 = *pfVar11;
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  dVar21 = (double)(local_458 * local_458 + local_460 * local_460 + local_45c * local_45c);
  fVar5 = param_9[8];
  fVar6 = param_9[9];
  fVar7 = param_9[10];
  iVar12 = currentCheckpoint * 4;
  local_d8 = (double)param_9[6];
  local_e0 = (double)param_9[5];
  *(char **)(&codeCheckpointsStr + iVar12) = "PlaneControl.cpp";
  *(undefined4 *)(&codeCheckpointsInt + iVar12) = 0x199;
  dVar22 = (double)param_9[4];
  dVar25 = (double)param_9[2];
  dVar24 = (double)param_9[1];
  dVar23 = (double)*param_9;
  dVar17 = (double)_fabs((double)(float)(dVar21 - 1.0));
  if (1.1920929e-07 <= (float)dVar17) {
    dVar17 = (double)_fabs(dVar21);
    if (1.1920929e-07 <= (float)dVar17) {
      dVar17 = (double)_sqrt(dVar21);
      fVar1 = 1.0 / (float)dVar17;
      local_460 = local_460 * fVar1;
      local_45c = local_45c * fVar1;
      local_458 = local_458 * fVar1;
    }
    else {
      local_460 = 0.0;
      local_45c = 0.0;
      local_458 = 0.0;
    }
  }
  dVar27 = (double)fVar7;
  dVar26 = (double)fVar6;
  local_42c = fVar5 * 0.0 - (float)(dVar27 * 0.0);
  local_428 = (float)(dVar26 * 0.0 - (double)(fVar5 * 1.0));
  local_430 = (float)(dVar27 * 1.0 - (double)(float)(dVar26 * 0.0));
  dVar21 = (double)(local_428 * local_428 + local_430 * local_430 + local_42c * local_42c);
  local_40c = local_430;
  local_408 = local_42c;
  local_404 = local_428;
  local_364 = local_430;
  local_360 = local_42c;
  local_35c = local_428;
  dVar17 = (double)_fabs((double)(float)(dVar21 - 1.0));
  if (1.1920929e-07 <= (float)dVar17) {
    dVar17 = (double)_fabs(dVar21);
    if (1.1920929e-07 <= (float)dVar17) {
      dVar17 = (double)_sqrt(dVar21);
      fVar1 = 1.0 / (float)dVar17;
      local_430 = local_430 * fVar1;
      local_42c = local_42c * fVar1;
      local_428 = local_428 * fVar1;
    }
    else {
      local_430 = 0.0;
      local_42c = 0.0;
      local_428 = 0.0;
    }
  }
  dVar17 = (double)local_430;
  dVar21 = (double)local_42c;
  bVar10 = true;
  dVar20 = (double)local_428;
  fVar1 = (float)((double)fVar5 * dVar21 - (double)(float)(dVar26 * dVar17));
  fVar2 = (float)(dVar26 * dVar20 - (double)(float)(dVar27 * dVar21));
  fVar3 = (float)(dVar27 * dVar17 - (double)(float)((double)fVar5 * dVar20));
  local_3fc = (float)(dVar20 * 0.0 - (double)(float)(dVar17 * 0.0));
  local_400 = (float)(dVar21 * 0.0 - (double)(float)(dVar20 * 1.0));
  local_3f8 = (float)(dVar17 * 1.0 - (double)(float)(dVar21 * 0.0));
  if ((0.0 <= local_458 * fVar7 + local_460 * fVar5 + local_45c * fVar6) &&
     (0.0 <= local_458 * local_3f8 + local_460 * local_400 + local_45c * local_3fc)) {
    bVar10 = false;
  }
  local_3f4 = fVar2;
  local_3f0 = fVar3;
  local_3ec = fVar1;
  local_358 = local_400;
  local_354 = local_3fc;
  local_350 = local_3f8;
  local_34c = fVar2;
  local_348 = fVar3;
  local_344 = fVar1;
  pfVar11 = (float *)(**(code **)(*in_stack_00000040 + 0x18))(in_stack_00000040);
  dVar34 = (double)local_42c;
  dVar35 = (double)local_428;
  dVar27 = (double)(float)(dVar35 * (double)pfVar11[2] +
                          (double)(local_430 * *pfVar11 + (float)(dVar34 * (double)pfVar11[1])));
  pfVar11 = (float *)(**(code **)(*in_stack_00000040 + 0x18))(in_stack_00000040);
  dVar30 = (double)fVar3;
  dVar31 = (double)fVar1;
  dVar20 = (double)(float)(dVar31 * (double)pfVar11[2] +
                          (double)(fVar2 * *pfVar11 + (float)(dVar30 * (double)pfVar11[1])));
  pfVar11 = (float *)(**(code **)(*in_stack_00000040 + 0x18))(in_stack_00000040);
  fVar4 = (float)(dVar27 * 50.0);
  local_410 = param_9[0xe] + param_9[10] * 0.0 + param_9[2] * 0.0 + param_9[6] * fVar4;
  local_414 = param_9[0xd] + param_9[9] * 0.0 + param_9[1] * 0.0 + param_9[5] * fVar4;
  local_418 = param_9[0xc] + param_9[8] * 0.0 + *param_9 * 0.0 + param_9[4] * fVar4;
  dVar32 = (double)fVar6;
  local_3e8 = param_9[0xc];
  local_3e4 = param_9[0xd];
  local_3e0 = param_9[0xe];
  dVar33 = (double)fVar7;
  dVar28 = (double)(float)(dVar33 * (double)pfVar11[2] +
                          (double)(fVar5 * *pfVar11 + (float)(dVar32 * (double)pfVar11[1])));
  (**(code **)(*IAIDebugRenderer::instance + 8))
            (0x3fa99999a0000000,IAIDebugRenderer::instance,&local_3e8,&local_418,0xff0000);
  local_3dc = param_9[0xc];
  fVar7 = (float)(dVar20 * 50.0);
  local_3d8 = param_9[0xd];
  local_414 = param_9[0xd] + param_9[9] * 0.0 + param_9[1] * fVar7 + param_9[5] * 0.0;
  local_410 = param_9[0xe] + param_9[10] * 0.0 + param_9[2] * fVar7 + param_9[6] * 0.0;
  local_418 = param_9[0xc] + param_9[8] * 0.0 + *param_9 * fVar7 + param_9[4] * 0.0;
  local_3d4 = param_9[0xe];
  (**(code **)(*IAIDebugRenderer::instance + 8))
            (0x3fa99999a0000000,IAIDebugRenderer::instance,&local_3dc,&local_418,0xff00);
  local_3d0 = param_9[0xc];
  fVar7 = (float)(dVar28 * 50.0);
  local_3cc = param_9[0xd];
  local_3c8 = param_9[0xe];
  local_414 = param_9[0xd] + param_9[9] * fVar7 + param_9[1] * 0.0 + param_9[5] * 0.0;
  local_410 = param_9[0xe] + param_9[10] * fVar7 + param_9[2] * 0.0 + param_9[6] * 0.0;
  local_418 = param_9[0xc] + param_9[8] * fVar7 + *param_9 * 0.0 + param_9[4] * 0.0;
  (**(code **)(*IAIDebugRenderer::instance + 8))
            (0x3fa99999a0000000,IAIDebugRenderer::instance,&local_3d0,&local_418,0xff);
  dVar21 = (double)(float)(param_2 / param_3);
  dVar17 = 0.0;
  local_d0 = (double)(float)(dVar31 * local_d8 +
                            (double)(float)((double)fVar2 * dVar22 +
                                           (double)(float)(dVar30 * local_e0)));
  dVar26 = (double)(float)(dVar31 * dVar25 +
                          (double)(float)((double)fVar2 * dVar23 + (double)(float)(dVar30 * dVar24))
                          );
  if ((0.0 <= dVar21) && (dVar17 = dVar21, 1.0 < dVar21)) {
    dVar17 = 1.0;
  }
  piVar8 = *(int **)(*(int *)(in_stack_00000044 + 4) + 0x20);
  iVar12 = (**(code **)(*piVar8 + 0x98))(piVar8,5);
  fVar4 = 0.0;
  fVar7 = (float)(param_5 / 43.0);
  dVar21 = (double)*(float *)(*(int *)(iVar12 + 8) + 0x104);
  if ((0.0 <= fVar7) && (fVar4 = fVar7, 1.0 < fVar7)) {
    fVar4 = 1.0;
  }
  dVar18 = (double)_exp((double)((1.0 - fVar4) * 2.3025851));
  dVar29 = -1.0;
  dVar18 = (double)((((float)dVar18 - 1.0) / 9.0) * -0.833 + 0.333);
  if ((-1.0 <= dVar18) && (dVar29 = dVar18, dVar21 < dVar18)) {
    dVar29 = dVar21;
  }
  dVar21 = (double)fVar3;
  if (0.0 < dVar21) {
    if (0.0 < fVar6) {
      if (dVar29 < 0.0) {
        dVar21 = (double)(float)(1.0 - dVar21);
      }
      dVar21 = (double)(float)(dVar29 * dVar21);
    }
    else {
      dVar21 = (double)(float)(dVar29 / dVar21);
    }
  }
  else {
    dVar21 = 1.0;
  }
  dVar18 = dVar17;
  if (dVar17 < param_4_00) {
    dVar18 = param_4_00;
  }
  dVar19 = (double)local_45c;
  dVar16 = (double)local_458;
  dVar30 = (double)(float)(dVar31 * dVar16 + (double)(fVar2 * local_460 + (float)(dVar30 * dVar19)))
  ;
  if (dVar21 < dVar30) {
    dVar30 = dVar21;
  }
  dVar17 = (double)(float)((double)(float)(1.0 - dVar17) * dVar30 + dVar17);
  if ((param_12 & 0xff) == 0) {
    if (bVar10) {
      dVar21 = 0.0;
      fVar7 = (float)(dVar35 * dVar16 + (double)(local_430 * local_460 + (float)(dVar34 * dVar19)));
      if (fVar7 <= 0.0) {
        if (fVar7 < 0.0) {
          dVar21 = -1.0;
        }
      }
      else {
        dVar21 = 1.0;
      }
    }
    else {
      dVar21 = (double)(float)(dVar35 * dVar16 +
                              (double)(local_430 * local_460 + (float)(dVar34 * dVar19)));
    }
  }
  else {
    dVar21 = 0.0;
  }
  if ((((in_stack_00000053 != '\0') && (dVar17 < 0.0)) &&
      (0.9 < (float)(dVar33 * dVar16 + (double)(fVar5 * local_460 + (float)(dVar32 * dVar19))))) &&
     (dVar21 < 0.10000000149011612)) {
    dVar17 = (double)_log10(-(double)(float)(dVar17 * 18.0 - 1.0));
    dVar30 = 0.30000001192092896;
    if (0.30000001192092896 < (double)(float)dVar17) {
      dVar30 = (double)(float)dVar17;
    }
    dVar17 = 0.0;
    if ((0.0 <= dVar30) && (dVar17 = dVar30, 1.0 < dVar30)) {
      dVar17 = 1.0;
    }
    dVar17 = -dVar17;
  }
  if (dVar29 < (double)fVar6) {
    dVar30 = (double)_log10((double)((float)((double)fVar6 - dVar29) * 9.0 + 1.0));
    if (-(double)(float)dVar30 < dVar17) {
      dVar17 = -(double)(float)dVar30;
    }
  }
  dVar30 = -1.0;
  if ((-1.0 <= dVar27) && (dVar30 = dVar27, 1.0 < dVar27)) {
    dVar30 = 1.0;
  }
  dVar27 = (double)(float)(dVar17 + dVar30);
  dVar17 = -1.0;
  if ((-1.0 <= dVar27) && (dVar17 = dVar27, 1.0 < dVar27)) {
    dVar17 = 1.0;
  }
  dVar27 = -1.0;
  if ((-1.0 <= dVar20) && (dVar27 = dVar20, 1.0 < dVar20)) {
    dVar27 = 1.0;
  }
  dVar20 = -1.0;
  dVar21 = -(double)(float)(dVar27 * 0.10000000149011612 - dVar21);
  if ((-1.0 <= dVar21) && (dVar20 = dVar21, 1.0 < dVar21)) {
    dVar20 = 1.0;
  }
  dVar21 = 0.0;
  dVar22 = -(double)(float)(local_d0 * dVar17 +
                           (double)(float)(dVar20 * (double)(float)(local_d8 * (double)local_428 +
                                                                   (double)(float)(dVar22 * (double)
                                                  local_430 +
                                                  (double)(float)(local_e0 * (double)local_42c)))));
  dVar23 = (double)(float)(dVar20 * (double)(float)(dVar25 * (double)local_428 +
                                                   (double)(float)(dVar23 * (double)local_430 +
                                                                  (double)(float)(dVar24 * (double)
                                                  local_42c))) +
                          (double)(float)(dVar17 * (double)(float)(dVar25 * (double)fVar1 +
                                                                  (double)(float)(dVar23 * (double)
                                                  fVar2 + (double)(float)(dVar24 * (double)fVar3))))
                          );
  if (local_d0 < 0.0) {
    if (dVar26 <= 0.0) {
      if (dVar26 < 0.0) {
        dVar21 = -1.0;
      }
    }
    else {
      dVar21 = 1.0;
    }
    dVar26 = (double)(float)(dVar21 * 2.0 - dVar26);
  }
  piVar8 = *(int **)(*(int *)(in_stack_00000044 + 4) + 0x20);
  iVar12 = (**(code **)(*piVar8 + 0x98))(piVar8,5);
  piVar8 = *(int **)(*(int *)(in_stack_00000044 + 4) + 0x20);
  dVar25 = (double)*(float *)(*(int *)(iVar12 + 8) + 0x108);
  iVar12 = (**(code **)(*piVar8 + 0x98))(piVar8,5);
  dVar24 = -(double)*(float *)(*(int *)(iVar12 + 8) + 0x108);
  dVar21 = dVar20;
  if (0.8659999966621399 <= dVar17) {
    dVar21 = (double)(float)(dVar20 * (double)((float)(1.0 - dVar17) / 0.134));
  }
  if (dVar24 <= dVar21) {
    dVar21 = dVar20;
    if (0.8659999966621399 <= dVar17) {
      dVar21 = (double)(float)(dVar20 * (double)((float)(1.0 - dVar17) / 0.134));
    }
    dVar24 = dVar25;
    if ((dVar21 <= dVar25) && (dVar24 = dVar20, 0.8659999966621399 <= dVar17)) {
      dVar24 = (double)(float)(dVar20 * (double)((float)(1.0 - dVar17) / 0.134));
    }
  }
  dVar17 = -1.0;
  if ((-1.0 <= dVar28) && (dVar17 = dVar28, 1.0 < dVar28)) {
    dVar17 = 1.0;
  }
  dVar21 = -1.0;
  dVar17 = (double)(float)(dVar17 * 0.5 + (double)(float)(dVar26 + dVar24));
  if ((-1.0 <= dVar17) && (dVar21 = dVar17, 1.0 < dVar17)) {
    dVar21 = 1.0;
  }
  dVar17 = -1.0;
  if ((-1.0 <= dVar23) && (dVar17 = dVar23, 1.0 < dVar23)) {
    dVar17 = 1.0;
  }
  dVar23 = -1.0;
  if ((-1.0 <= dVar22) && (dVar23 = dVar22, 1.0 < dVar22)) {
    dVar23 = 1.0;
  }
  piVar8 = *(int **)(*(int *)(in_stack_00000044 + 4) + 0x20);
  iVar12 = (**(code **)(*piVar8 + 0x98))(piVar8,5);
  uVar9 = *(uint *)(*(int *)(iVar12 + 8) + 0x50);
  if ((0x36 < uVar9) || ((int)uVar9 < 0)) {
    std::string::string(asStack_3c4,"");
    std::string::string(asStack_3b8,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_340,4,asStack_3c4,0,asStack_3b8);
    poVar13 = std::operator<<(aoStack_320,"1 setInput out of range: ");
    poVar13 = (ostream *)std::ostream::operator<<(poVar13,uVar9);
    poVar13 = std::operator<<(poVar13,". Max is: ");
    std::ostream::operator<<(poVar13,0x37);
    ref2::Debug::~Debug(aDStack_340);
    std::string::~string(asStack_3b8);
    std::string::~string(asStack_3c4);
  }
  if (uVar9 < 0x37) {
    uVar15 = 1;
    uVar14 = FUN_007a4828(0,1,uVar9);
    bVar10 = (*(uint *)(param_4 + 0xe0) & uVar15) != 0 || (*(uint *)(param_4 + 0xdc) & uVar14) != 0;
  }
  else {
    bVar10 = false;
  }
  if (bVar10) {
    *(float *)(param_4 + uVar9 * 4) = (float)dVar18;
  }
  if (dVar23 < 0.0) {
    dVar22 = (double)_log10(-(double)(float)(dVar23 * 9.0 - 1.0));
    dVar22 = -(double)(float)dVar22;
  }
  else {
    dVar22 = (double)_log10((double)(float)(dVar23 * 9.0 + 1.0));
    dVar22 = (double)(float)dVar22;
  }
  piVar8 = *(int **)(*(int *)(in_stack_00000044 + 4) + 0x20);
  iVar12 = (**(code **)(*piVar8 + 0x98))(piVar8,5);
  uVar9 = *(uint *)(*(int *)(iVar12 + 8) + 0x110);
  if ((0x36 < uVar9) || ((int)uVar9 < 0)) {
    std::string::string(asStack_3ac,"");
    std::string::string(asStack_3a0,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_2a8,4,asStack_3ac,0,asStack_3a0);
    poVar13 = std::operator<<(aoStack_288,"1 setInput out of range: ");
    poVar13 = (ostream *)std::ostream::operator<<(poVar13,uVar9);
    poVar13 = std::operator<<(poVar13,". Max is: ");
    std::ostream::operator<<(poVar13,0x37);
    ref2::Debug::~Debug(aDStack_2a8);
    std::string::~string(asStack_3a0);
    std::string::~string(asStack_3ac);
  }
  if (uVar9 < 0x37) {
    uVar15 = 1;
    uVar14 = FUN_007a4828(0,1,uVar9);
    bVar10 = (*(uint *)(param_4 + 0xe0) & uVar15) != 0 || (*(uint *)(param_4 + 0xdc) & uVar14) != 0;
  }
  else {
    bVar10 = false;
  }
  if (bVar10) {
    *(float *)(param_4 + uVar9 * 4) = (float)dVar22;
  }
  if (dVar21 < 0.0) {
    dVar21 = (double)_log10(-(double)(float)(dVar21 * 9.0 - 1.0));
    dVar21 = -(double)(float)dVar21;
  }
  else {
    dVar21 = (double)_log10((double)(float)(dVar21 * 9.0 + 1.0));
    dVar21 = (double)(float)dVar21;
  }
  piVar8 = *(int **)(*(int *)(in_stack_00000044 + 4) + 0x20);
  iVar12 = (**(code **)(*piVar8 + 0x98))(piVar8,5);
  uVar9 = *(uint *)(*(int *)(iVar12 + 8) + 0x10c);
  if ((0x36 < uVar9) || ((int)uVar9 < 0)) {
    std::string::string(asStack_394,"");
    std::string::string(asStack_388,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_210,4,asStack_394,0,asStack_388);
    poVar13 = std::operator<<(aoStack_1f0,"1 setInput out of range: ");
    poVar13 = (ostream *)std::ostream::operator<<(poVar13,uVar9);
    poVar13 = std::operator<<(poVar13,". Max is: ");
    std::ostream::operator<<(poVar13,0x37);
    ref2::Debug::~Debug(aDStack_210);
    std::string::~string(asStack_388);
    std::string::~string(asStack_394);
  }
  if (uVar9 < 0x37) {
    uVar15 = 1;
    uVar14 = FUN_007a4828(0,1,uVar9);
    bVar10 = (*(uint *)(param_4 + 0xe0) & uVar15) != 0 || (*(uint *)(param_4 + 0xdc) & uVar14) != 0;
  }
  else {
    bVar10 = false;
  }
  if (bVar10) {
    *(float *)(param_4 + uVar9 * 4) = (float)dVar21;
  }
  if (dVar17 < 0.0) {
    dVar17 = (double)_log10(-(double)(float)(dVar17 * 9.0 - 1.0));
    dVar17 = -(double)(float)dVar17;
  }
  else {
    dVar17 = (double)_log10((double)(float)(dVar17 * 9.0 + 1.0));
    dVar17 = (double)(float)dVar17;
  }
  piVar8 = *(int **)(*(int *)(in_stack_00000044 + 4) + 0x20);
  iVar12 = (**(code **)(*piVar8 + 0x98))(piVar8,5);
  uVar9 = *(uint *)(*(int *)(iVar12 + 8) + 0x54);
  if ((0x36 < uVar9) || ((int)uVar9 < 0)) {
    std::string::string(asStack_37c,"");
    std::string::string(asStack_370,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_178,4,asStack_37c,0,asStack_370);
    poVar13 = std::operator<<(aoStack_158,"1 setInput out of range: ");
    poVar13 = (ostream *)std::ostream::operator<<(poVar13,uVar9);
    poVar13 = std::operator<<(poVar13,". Max is: ");
    std::ostream::operator<<(poVar13,0x37);
    ref2::Debug::~Debug(aDStack_178);
    std::string::~string(asStack_370);
    std::string::~string(asStack_37c);
  }
  if (uVar9 < 0x37) {
    uVar15 = 1;
    uVar14 = FUN_007a4828(0,1,uVar9);
    bVar10 = (*(uint *)(param_4 + 0xe0) & uVar15) != 0 || (*(uint *)(param_4 + 0xdc) & uVar14) != 0;
  }
  else {
    bVar10 = false;
  }
  if (bVar10) {
    *(float *)(param_4 + uVar9 * 4) = (float)dVar17;
  }
  FUN_007a44e0(1);
  return;
}


