/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAAimAtObject3d::getAimVec
 * Entry: 006deae4
 * Naming: semantic
 */


/* dice::bf::ai::BAPAAimAtObject3d::getAimVec(dice::ref2::Mat4 const&, dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&, dice::ref2::Vec3&, float, float, float, float, __bool8) */

undefined1
dice::bf::ai::BAPAAimAtObject3d::getAimVec
          (undefined8 param_1_00,double param_2_00,double param_3_00,double param_4_00,int param_1,
          float *param_2,float *param_3,float *param_4,float *param_9)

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
  float fVar11;
  uint uVar12;
  uint *puVar13;
  float fVar14;
  float fVar15;
  int *piVar16;
  int iVar17;
  float *pfVar18;
  char cVar20;
  int *piVar19;
  undefined1 uVar21;
  int *piVar22;
  ulonglong uVar23;
  undefined8 uVar24;
  double dVar25;
  undefined8 uVar26;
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
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  
  piVar16 = IAITimer::instance;
  uVar12 = *(uint *)(param_1 + 0x1c0);
  piVar19 = *(int **)(param_1 + 0x1bc);
  if (((uVar12 & 0xffff) == 0) ||
     (puVar13 = (uint *)(*informationManager + ((uVar12 & 0xffff) - 1) * 8),
     uVar12 >> 0x10 != (uint)*(ushort *)(puVar13 + 1))) {
    uVar23 = 0;
  }
  else {
    uVar23 = (ulonglong)*puVar13;
  }
  if (uVar23 == 0) {
    uVar21 = 0;
  }
  else {
    fVar1 = 0.0;
    *(undefined8 *)(param_1 + 0xc0) = *(undefined8 *)param_2;
    uVar24 = *(undefined8 *)(param_2 + 4);
    *(undefined8 *)(param_1 + 200) = *(undefined8 *)(param_2 + 2);
    uVar26 = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)(param_1 + 0xd0) = uVar24;
    uVar24 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 0xd8) = uVar26;
    uVar26 = *(undefined8 *)(param_2 + 10);
    *(undefined8 *)(param_1 + 0xe0) = uVar24;
    uVar24 = *(undefined8 *)(param_2 + 0xc);
    *(undefined8 *)(param_1 + 0xe8) = uVar26;
    uVar26 = *(undefined8 *)(param_2 + 0xe);
    *(undefined8 *)(param_1 + 0xf0) = uVar24;
    fVar2 = param_3[2];
    fVar3 = param_2[8];
    *(undefined8 *)(param_1 + 0xf8) = uVar26;
    fVar4 = param_2[9];
    fVar5 = param_2[10];
    fVar14 = *(float *)(param_1 + 0xf0) + fVar3 * fVar2;
    fVar3 = param_3[1];
    fVar6 = param_2[5];
    fVar7 = param_2[4];
    *(float *)(param_1 + 0xf0) = fVar14;
    fVar8 = *param_3;
    fVar15 = *(float *)(param_1 + 0xf4) + fVar4 * fVar2;
    fVar4 = param_2[6];
    fVar9 = *param_2;
    *(float *)(param_1 + 0xf4) = fVar15;
    fVar10 = param_2[1];
    fVar11 = param_2[2];
    *(float *)(param_1 + 0xf0) = fVar14 + fVar7 * fVar3 + fVar9 * fVar8;
    *(float *)(param_1 + 0xf4) = fVar15 + fVar6 * fVar3 + fVar10 * fVar8;
    *(float *)(param_1 + 0xf8) =
         *(float *)(param_1 + 0xf8) + fVar5 * fVar2 + fVar4 * fVar3 + fVar11 * fVar8;
    *(float *)(param_1 + 0x108) = (float)param_2_00;
    if (param_2_00 != 0.0) {
      fVar1 = (float)(1.0 / param_2_00);
    }
    *(float *)(param_1 + 0x10c) = fVar1;
    *(float *)(param_1 + 0x114) = (float)param_3_00;
    dVar25 = (double)(**(code **)(*IAIEnvironment::instance + 0xe4))();
    *(float *)(param_1 + 0x110) = (float)(param_4_00 * dVar25);
    iVar17 = (**(code **)(*piVar19 + 0x8c))(piVar19,*(undefined4 *)(param_1 + 0x1c0));
    piVar19 = (int *)uVar23;
    if (iVar17 == 0) {
      pfVar18 = (float *)(**(code **)(*piVar19 + 0x1c))(uVar23);
      local_c0 = *pfVar18;
      local_bc = pfVar18[1];
      local_b8 = pfVar18[2];
    }
    else {
      pfVar18 = (float *)(**(code **)(*(int *)piVar19[8] + 0x20))();
      fVar1 = *(float *)(iVar17 + 8);
      fVar2 = *(float *)(iVar17 + 4);
      fVar3 = *(float *)(iVar17 + 0xc);
      local_c0 = pfVar18[0xc] + pfVar18[8] * fVar3 + *pfVar18 * fVar2 + pfVar18[4] * fVar1;
      local_bc = pfVar18[0xd] + pfVar18[9] * fVar3 + pfVar18[1] * fVar2 + pfVar18[5] * fVar1;
      local_b8 = pfVar18[0xe] + pfVar18[10] * fVar3 + pfVar18[2] * fVar2 + pfVar18[6] * fVar1;
    }
    local_90 = local_c0 - *(float *)(param_1 + 0xf0);
    local_8c = local_bc - *(float *)(param_1 + 0xf4);
    local_88 = local_b8 - *(float *)(param_1 + 0xf8);
    local_a8 = 0.0;
    local_b4 = local_90 + *(float *)(param_1 + 0x18);
    local_a4 = 0.0;
    local_a0 = 0.0;
    local_b0 = local_8c + *(float *)(param_1 + 0x1c);
    local_ac = local_88 + *(float *)(param_1 + 0x20);
    if (uVar23 == 0xffffffffffffffdc) {
      piVar22 = (int *)0x0;
    }
    else {
      piVar22 = (int *)piVar19[0xb];
    }
    if ((piVar22 == (int *)0x0) &&
       (cVar20 = (**(code **)(*(int *)piVar19[8] + 0x6c))(), cVar20 == '\0')) {
      uVar24 = (**(code **)(**(int **)(param_1 + 0x1bc) + 0xd8))();
      iVar17 = (**(code **)(*(int *)piVar19[8] + 0x8c))();
      if (iVar17 == 0) {
        uVar23 = 0xffffffffffffffff;
      }
      else {
        piVar19 = (int *)(**(code **)(*(int *)piVar19[8] + 0x8c))();
        uVar23 = (**(code **)(*piVar19 + 0x58))(piVar19,uVar24);
      }
      if (((uVar23 & 0xffff) == 0) ||
         (puVar13 = (uint *)(*informationManager + (int)(((uVar23 & 0xffff) - 1 & 0xffffffff) << 3))
         , (uVar23 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar13 + 1))) {
        uVar23 = 0;
      }
      else {
        uVar23 = (ulonglong)*puVar13;
      }
      if (uVar23 != 0) {
        if (uVar23 == 0xffffffffffffffdc) {
          piVar22 = (int *)0x0;
        }
        else {
          piVar22 = *(int **)((int)uVar23 + 0x2c);
        }
      }
    }
    if (piVar22 == (int *)0x0) {
      local_a8 = 0.0;
      local_a4 = 0.0;
      local_a0 = 0.0;
    }
    else {
      pfVar18 = (float *)(**(code **)(*piVar22 + 0x14))(piVar22);
      local_a8 = *pfVar18;
      local_a4 = pfVar18[1];
      local_a0 = pfVar18[2];
    }
    local_9c = local_a8 - *param_4;
    local_98 = local_a4 - param_4[1];
    local_94 = local_a0 - param_4[2];
    local_84 = local_9c;
    local_80 = local_98;
    local_7c = local_94;
    dVar25 = (double)(**(code **)(*piVar16 + 8))(piVar16);
    Aimer::addTargetSample
              ((Aimer *)(param_1 + 0x108),(Vec3 *)&local_b4,(Vec3 *)&local_9c,(float)dVar25);
    uVar24 = (**(code **)(*piVar16 + 8))(piVar16);
    cVar20 = Aimer::getFiringDirection(uVar24,param_1_00,param_1 + 0x108);
    *(char *)(param_1 + 0x104) = cVar20;
    fVar1 = param_9[1];
    *(float *)(param_1 + 0xa8) = *param_9;
    *(float *)(param_1 + 0xac) = fVar1;
    *(float *)(param_1 + 0xb0) = param_9[2];
    *(float *)(param_1 + 0xb4) = *(float *)(param_1 + 0xb4) + *(float *)(param_1 + 0xf0);
    *(float *)(param_1 + 0xb8) = *(float *)(param_1 + 0xb8) + *(float *)(param_1 + 0xf4);
    *(float *)(param_1 + 0xbc) = *(float *)(param_1 + 0xbc) + *(float *)(param_1 + 0xf8);
    if (cVar20 != '\0') {
      local_64 = param_2[0xe] + param_9[2] * 10.0;
      local_68 = param_2[0xd] + param_9[1] * 10.0;
      local_6c = param_2[0xc] + *param_9 * 10.0;
      local_78 = param_2[0xc];
      local_74 = param_2[0xd];
      local_70 = param_2[0xe];
      local_60 = local_6c;
      local_5c = local_68;
      local_58 = local_64;
      (**(code **)(*IAIDebugRenderer::instance + 8))
                (0x3fa99999a0000000,IAIDebugRenderer::instance,&local_78,&local_6c,0xff0000);
      local_54 = param_2[0xc];
      local_50 = param_2[0xd];
      local_4c = param_2[0xe];
      (**(code **)(*IAIDebugRenderer::instance + 8))
                (0x3fa99999a0000000,IAIDebugRenderer::instance,&local_54,param_1 + 0xb4,0xff0000);
    }
    uVar21 = *(undefined1 *)(param_1 + 0x104);
  }
  return uVar21;
}


