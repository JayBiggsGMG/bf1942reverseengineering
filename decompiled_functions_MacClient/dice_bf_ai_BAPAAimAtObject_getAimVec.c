/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAAimAtObject::getAimVec
 * Entry: 006ddc84
 * Naming: semantic
 */


/* dice::bf::ai::BAPAAimAtObject::getAimVec(dice::ref2::Mat4 const&, dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&, __bool8, dice::ref2::Vec3 const&, dice::ref2::Vec3&, float, float,
   float, float, __bool8, dice::bf::ai::Bot*) */

void dice::bf::ai::BAPAAimAtObject::getAimVec
               (undefined8 param_1,double param_2_00,double param_3_00,double param_4,
               undefined8 param_5,float *param_2,float *param_3,float *param_8,ulonglong param_9,
               float *param_10,undefined4 *param_11)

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
  undefined4 uVar11;
  uint uVar12;
  uint *puVar13;
  float fVar14;
  int *piVar15;
  BAPAAimAt *this;
  float *pfVar16;
  int iVar17;
  float *pfVar18;
  char cVar20;
  int *piVar19;
  BAPAAimAt BVar21;
  ulonglong uVar22;
  int *piVar23;
  undefined8 uVar24;
  undefined8 extraout_f1;
  undefined8 uVar25;
  double dVar26;
  undefined8 uVar27;
  double dVar28;
  Bot *in_stack_00000048;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  
  this = (BAPAAimAt *)FUN_007a44cc();
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar17 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar17) = 0x86;
  *(char **)(&codeCheckpointsStr + iVar17) = "BAPAAimAtObject.cpp";
  if (*(int *)(this + 0x128) != 0) {
    iVar17 = *(int *)(this + 300);
    if (iVar17 != 0) {
      uVar11 = *(undefined4 *)(iVar17 + 0xc);
      *param_11 = *(undefined4 *)(iVar17 + 8);
      param_11[1] = uVar11;
      param_11[2] = *(undefined4 *)(iVar17 + 0x10);
      BVar21 = *(BAPAAimAt *)(*(int *)(this + 0x128) + 8);
      goto LAB_006de52c;
    }
  }
  local_f0 = 0.0;
  local_ec = 0.0;
  local_e8 = 0.0;
  local_e4 = 0.0;
  local_e0 = 0.0;
  local_dc = 0.0;
  uVar27 = extraout_f1;
  pfVar16 = (float *)BAPAAimAt::correctAim(this,in_stack_00000048);
  piVar15 = IAITimer::instance;
  uVar12 = *(uint *)(this + 0x134);
  if (((uVar12 & 0xffff) == 0) ||
     (puVar13 = (uint *)(*informationManager + ((uVar12 & 0xffff) - 1) * 8),
     uVar12 >> 0x10 != (uint)*(ushort *)(puVar13 + 1))) {
    uVar22 = 0;
  }
  else {
    uVar22 = (ulonglong)*puVar13;
  }
  if (uVar22 == 0) {
    BVar21 = (BAPAAimAt)0x0;
  }
  else {
    (**(code **)(**(int **)(this + 0x130) + 0xd0))();
    uVar24 = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(this + 0x150) = *(undefined8 *)param_2;
    uVar25 = *(undefined8 *)(param_2 + 4);
    *(undefined8 *)(this + 0x158) = uVar24;
    uVar24 = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)(this + 0x160) = uVar25;
    uVar25 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(this + 0x168) = uVar24;
    uVar24 = *(undefined8 *)(param_2 + 10);
    *(undefined8 *)(this + 0x170) = uVar25;
    uVar25 = *(undefined8 *)(param_2 + 0xc);
    *(undefined8 *)(this + 0x178) = uVar24;
    uVar24 = *(undefined8 *)(param_2 + 0xe);
    *(undefined8 *)(this + 0x180) = uVar25;
    *(undefined8 *)(this + 0x188) = uVar24;
    if ((param_9 & 0xff) == 0) {
      fVar1 = param_3[2];
      fVar2 = param_2[9];
      fVar3 = param_2[10];
      fVar4 = param_3[1];
      fVar14 = *(float *)(this + 0x180) + param_2[8] * fVar1;
      fVar5 = param_2[5];
      fVar6 = param_2[4];
      *(float *)(this + 0x180) = fVar14;
      fVar7 = param_2[6];
      fVar8 = *param_3;
      fVar9 = param_2[2];
      fVar10 = param_2[1];
      *(float *)(this + 0x180) = fVar14 + fVar6 * fVar4 + *param_2 * fVar8;
      *(float *)(this + 0x184) =
           *(float *)(this + 0x184) + fVar2 * fVar1 + fVar5 * fVar4 + fVar10 * fVar8;
      *(float *)(this + 0x188) =
           *(float *)(this + 0x188) + fVar3 * fVar1 + fVar7 * fVar4 + fVar9 * fVar8;
    }
    else {
      fVar8 = param_3[2] * param_10[2];
      fVar1 = param_2[9];
      fVar2 = param_2[10];
      fVar9 = *(float *)(this + 0x180) + param_2[8] * fVar8;
      fVar14 = param_3[1] * param_10[1];
      fVar3 = param_2[4];
      fVar4 = param_2[5];
      *(float *)(this + 0x180) = fVar9;
      fVar5 = param_2[6];
      fVar10 = *(float *)(this + 0x184) + fVar1 * fVar8;
      fVar1 = *param_3;
      fVar6 = *param_10;
      fVar7 = *param_2;
      *(float *)(this + 0x184) = fVar10;
      fVar1 = fVar1 * fVar6;
      fVar6 = param_2[1];
      fVar8 = *(float *)(this + 0x188) + fVar2 * fVar8;
      *(float *)(this + 0x188) = fVar8;
      fVar2 = param_2[2];
      *(float *)(this + 0x180) = fVar9 + fVar3 * fVar14 + fVar7 * fVar1;
      *(float *)(this + 0x184) = fVar10 + fVar4 * fVar14 + fVar6 * fVar1;
      *(float *)(this + 0x188) = fVar8 + fVar5 * fVar14 + fVar2 * fVar1;
    }
    *(float *)(this + 0x94) = (float)param_2_00;
    fVar1 = 0.0;
    if (param_2_00 != 0.0) {
      fVar1 = (float)(1.0 / param_2_00);
    }
    *(float *)(this + 0x98) = fVar1;
    *(float *)(this + 0xa0) = (float)param_3_00;
    dVar26 = (double)(**(code **)(*IAIEnvironment::instance + 0xe4))();
    *(float *)(this + 0x9c) = (float)(param_4 * dVar26);
    iVar17 = (**(code **)(**(int **)(this + 0x130) + 0x8c))
                       (*(int **)(this + 0x130),*(undefined4 *)(this + 0x134));
    local_d8 = 0.0;
    local_d4 = 0.0;
    local_d0 = 0.0;
    piVar19 = (int *)uVar22;
    if (iVar17 == 0) {
      if (this[0x195] == (BAPAAimAt)0x0) {
        BVar21 = (BAPAAimAt)0x0;
        goto LAB_006de52c;
      }
      pfVar18 = (float *)(**(code **)(*piVar19 + 0x1c))(uVar22);
      local_d8 = *pfVar18;
      local_d4 = pfVar18[1];
      local_d0 = pfVar18[2];
    }
    else {
      pfVar18 = (float *)(**(code **)(*(int *)piVar19[8] + 0x20))();
      fVar1 = *(float *)(iVar17 + 8);
      fVar2 = *(float *)(iVar17 + 4);
      fVar3 = *(float *)(iVar17 + 0xc);
      local_d8 = pfVar18[0xc] + pfVar18[8] * fVar3 + *pfVar18 * fVar2 + pfVar18[4] * fVar1;
      local_d4 = pfVar18[0xd] + pfVar18[9] * fVar3 + pfVar18[1] * fVar2 + pfVar18[5] * fVar1;
      local_d0 = pfVar18[0xe] + pfVar18[10] * fVar3 + pfVar18[2] * fVar2 + pfVar18[6] * fVar1;
    }
    local_b4 = param_2[0xc];
    local_b0 = param_2[0xd];
    local_ac = param_2[0xe];
    local_a8 = local_b4 + *param_8;
    local_a4 = local_b0 + param_8[1];
    local_a0 = local_ac + param_8[2];
    local_cc = local_d8;
    local_c8 = local_d4;
    local_c4 = local_d0;
    local_9c = local_a8;
    local_98 = local_a4;
    local_94 = local_a0;
    local_90 = local_b4;
    local_8c = local_b0;
    local_88 = local_ac;
    (**(code **)(*IAIDebugRenderer::instance + 8))
              (0x3fa99999a0000000,IAIDebugRenderer::instance,&local_b4,&local_a8,0x88ff88);
    dVar28 = (double)local_c8;
    dVar26 = (double)local_c4;
    local_84 = param_2[0xc];
    local_80 = param_2[0xd];
    local_7c = param_2[0xe];
    local_78 = local_cc;
    local_74 = local_c8;
    local_70 = local_c4;
    (**(code **)(*IAIDebugRenderer::instance + 8))
              (0x3fa99999a0000000,IAIDebugRenderer::instance,&local_84,&local_78,&DAT_00aaaa00);
    local_68 = (float)dVar28;
    local_6c = local_cc;
    local_64 = (float)dVar26;
    (**(code **)(*IAIDebugRenderer::instance + 0xc))
              (0x3fc99999a0000000,0x3fa99999a0000000,IAIDebugRenderer::instance,&local_6c,0x1000000,
               0xffff00);
    local_c0 = 0.0;
    local_bc = 0.0;
    local_b8 = 0.0;
    local_f0 = (local_cc - *(float *)(this + 0x180)) + *(float *)(this + 0x14) + *pfVar16;
    local_ec = (float)(dVar28 - (double)*(float *)(this + 0x184)) + *(float *)(this + 0x18) +
               pfVar16[1];
    local_e8 = (float)(dVar26 - (double)*(float *)(this + 0x188)) + *(float *)(this + 0x1c) +
               pfVar16[2];
    if (uVar22 == 0xffffffffffffffdc) {
      piVar23 = (int *)0x0;
    }
    else {
      piVar23 = (int *)piVar19[0xb];
    }
    if ((piVar23 == (int *)0x0) &&
       (cVar20 = (**(code **)(*(int *)piVar19[8] + 0x6c))(), cVar20 == '\0')) {
      uVar24 = (**(code **)(**(int **)(this + 0x130) + 0xd8))();
      iVar17 = (**(code **)(*(int *)piVar19[8] + 0x8c))();
      if (iVar17 == 0) {
        uVar22 = 0xffffffffffffffff;
      }
      else {
        piVar19 = (int *)(**(code **)(*(int *)piVar19[8] + 0x8c))();
        uVar22 = (**(code **)(*piVar19 + 0x58))(piVar19,uVar24);
      }
      if (((uVar22 & 0xffff) == 0) ||
         (puVar13 = (uint *)(*informationManager + (int)(((uVar22 & 0xffff) - 1 & 0xffffffff) << 3))
         , (uVar22 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar13 + 1))) {
        uVar22 = 0;
      }
      else {
        uVar22 = (ulonglong)*puVar13;
      }
      if (uVar22 != 0) {
        if (uVar22 == 0xffffffffffffffdc) {
          piVar23 = (int *)0x0;
        }
        else {
          piVar23 = *(int **)((int)uVar22 + 0x2c);
        }
      }
    }
    if (piVar23 == (int *)0x0) {
      local_c0 = 0.0;
      local_bc = 0.0;
      local_b8 = 0.0;
    }
    else {
      pfVar18 = (float *)(**(code **)(*piVar23 + 0x14))(piVar23);
      local_c0 = *pfVar18;
      local_bc = pfVar18[1];
      local_b8 = pfVar18[2];
    }
    local_dc = local_b8 - param_8[2];
    local_e0 = local_bc - param_8[1];
    local_e4 = local_c0 - *param_8;
    dVar26 = (double)(**(code **)(*piVar15 + 8))(piVar15);
    Aimer::addTargetSample((Aimer *)(this + 0x94),(Vec3 *)&local_f0,(Vec3 *)&local_e4,(float)dVar26)
    ;
    uVar24 = (**(code **)(*piVar15 + 8))(piVar15);
    BVar21 = (BAPAAimAt)Aimer::getFiringDirection(uVar24,uVar27,this + 0x94);
    this[0x194] = BVar21;
    fVar3 = *(float *)(this + 0x144) + *(float *)(this + 0x180);
    *(float *)(this + 0x144) = fVar3;
    fVar1 = *(float *)(this + 0x148);
    *(float *)(this + 0x148) = fVar1 + *(float *)(this + 0x184);
    fVar2 = *(float *)(this + 0x14c);
    *(float *)(this + 0x14c) = fVar2 + *(float *)(this + 0x188);
    *(float *)(this + 0x144) = fVar3 - *pfVar16;
    *(float *)(this + 0x148) = (fVar1 + *(float *)(this + 0x184)) - pfVar16[1];
    *(float *)(this + 0x14c) = (fVar2 + *(float *)(this + 0x188)) - pfVar16[2];
    uVar11 = *(undefined4 *)(this + 0x13c);
    *param_11 = *(undefined4 *)(this + 0x138);
    param_11[1] = uVar11;
    param_11[2] = *(undefined4 *)(this + 0x140);
    BVar21 = this[0x194];
  }
LAB_006de52c:
  FUN_007a4518(BVar21);
  return;
}


