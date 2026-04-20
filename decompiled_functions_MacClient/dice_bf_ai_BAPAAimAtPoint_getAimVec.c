/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAAimAtPoint::getAimVec
 * Entry: 006df5c0
 * Naming: semantic
 */


/* dice::bf::ai::BAPAAimAtPoint::getAimVec(dice::ref2::Mat4 const&, dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&, __bool8, dice::ref2::Vec3 const&, dice::ref2::Vec3&, float, float,
   float, float, __bool8, dice::bf::ai::Bot*) */

void dice::bf::ai::BAPAAimAtPoint::getAimVec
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
  int iVar11;
  undefined4 uVar12;
  float fVar13;
  int *piVar14;
  BAPAAimAt *this;
  float *pfVar15;
  BAPAAimAt BVar16;
  undefined8 uVar17;
  undefined8 extraout_f1;
  undefined8 uVar18;
  double dVar19;
  undefined8 uVar20;
  Bot *in_stack_00000048;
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
  
  this = (BAPAAimAt *)FUN_007a44cc();
  piVar14 = IAITimer::instance;
  local_b0 = 0.0;
  local_ac = 0.0;
  local_a8 = 0.0;
  local_a4 = 0.0;
  local_a0 = 0.0;
  local_9c = 0.0;
  uVar20 = extraout_f1;
  (**(code **)(**(int **)(this + 0x134) + 0xd0))();
  pfVar15 = (float *)BAPAAimAt::correctAim(this,in_stack_00000048);
  uVar17 = *(undefined8 *)(param_2 + 2);
  *(undefined8 *)(this + 0x150) = *(undefined8 *)param_2;
  uVar18 = *(undefined8 *)(param_2 + 4);
  *(undefined8 *)(this + 0x158) = uVar17;
  uVar17 = *(undefined8 *)(param_2 + 6);
  *(undefined8 *)(this + 0x160) = uVar18;
  uVar18 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(this + 0x168) = uVar17;
  uVar17 = *(undefined8 *)(param_2 + 10);
  *(undefined8 *)(this + 0x170) = uVar18;
  uVar18 = *(undefined8 *)(param_2 + 0xc);
  *(undefined8 *)(this + 0x178) = uVar17;
  uVar17 = *(undefined8 *)(param_2 + 0xe);
  *(undefined8 *)(this + 0x180) = uVar18;
  *(undefined8 *)(this + 0x188) = uVar17;
  if ((param_9 & 0xff) == 0) {
    fVar1 = param_3[2];
    fVar2 = param_2[9];
    fVar3 = param_2[10];
    fVar4 = param_3[1];
    fVar13 = *(float *)(this + 0x180) + param_2[8] * fVar1;
    fVar5 = param_2[5];
    fVar6 = param_2[4];
    *(float *)(this + 0x180) = fVar13;
    fVar7 = param_2[6];
    fVar8 = *param_3;
    fVar9 = param_2[2];
    fVar10 = param_2[1];
    *(float *)(this + 0x180) = fVar13 + fVar6 * fVar4 + *param_2 * fVar8;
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
    fVar13 = param_3[1] * param_10[1];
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
    *(float *)(this + 0x180) = fVar9 + fVar3 * fVar13 + fVar7 * fVar1;
    *(float *)(this + 0x184) = fVar10 + fVar4 * fVar13 + fVar6 * fVar1;
    *(float *)(this + 0x188) = fVar8 + fVar5 * fVar13 + fVar2 * fVar1;
  }
  *(float *)(this + 0x94) = (float)param_2_00;
  fVar1 = 0.0;
  if (param_2_00 != 0.0) {
    fVar1 = (float)(1.0 / param_2_00);
  }
  *(float *)(this + 0x98) = fVar1;
  *(float *)(this + 0xa0) = (float)param_3_00;
  dVar19 = (double)(**(code **)(*IAIEnvironment::instance + 0xe4))();
  local_98 = param_2[0xc];
  local_94 = param_2[0xd];
  local_90 = param_2[0xe];
  local_8c = local_98 + *param_8;
  local_88 = local_94 + param_8[1];
  local_84 = local_90 + param_8[2];
  *(float *)(this + 0x9c) = (float)(param_4 * dVar19);
  local_80 = local_8c;
  local_7c = local_88;
  local_78 = local_84;
  local_74 = local_98;
  local_70 = local_94;
  local_6c = local_90;
  (**(code **)(*IAIDebugRenderer::instance + 8))
            (0x3fa99999a0000000,IAIDebugRenderer::instance,&local_98,&local_8c,0x88ff88);
  local_68 = param_2[0xc];
  local_64 = param_2[0xd];
  local_60 = param_2[0xe];
  (**(code **)(*IAIDebugRenderer::instance + 8))
            (0x3fa99999a0000000,IAIDebugRenderer::instance,&local_68,
             (ulonglong)*(uint *)(this + 0x130) + 8,&DAT_00aaaa00);
  (**(code **)(*IAIDebugRenderer::instance + 0xc))
            (0x3fc99999a0000000,0x3fa99999a0000000,IAIDebugRenderer::instance,
             (ulonglong)*(uint *)(this + 0x130) + 8,0x1000000,0xffff00);
  iVar11 = *(int *)(this + 0x130);
  local_9c = -param_8[2];
  local_a0 = -param_8[1];
  local_a4 = -*param_8;
  local_b0 = (*(float *)(iVar11 + 8) - *(float *)(this + 0x180)) + *(float *)(this + 0x14) +
             *pfVar15;
  local_ac = (*(float *)(iVar11 + 0xc) - *(float *)(this + 0x184)) + *(float *)(this + 0x18) +
             pfVar15[1];
  local_a8 = (*(float *)(iVar11 + 0x10) - *(float *)(this + 0x188)) + *(float *)(this + 0x1c) +
             pfVar15[2];
  dVar19 = (double)(**(code **)(*piVar14 + 8))(piVar14);
  Aimer::addTargetSample((Aimer *)(this + 0x94),(Vec3 *)&local_b0,(Vec3 *)&local_a4,(float)dVar19);
  uVar17 = (**(code **)(*piVar14 + 8))(piVar14);
  BVar16 = (BAPAAimAt)Aimer::getFiringDirection(uVar17,uVar20,this + 0x94);
  this[0x194] = BVar16;
  fVar3 = *(float *)(this + 0x144) + *(float *)(this + 0x180);
  *(float *)(this + 0x144) = fVar3;
  fVar1 = *(float *)(this + 0x148);
  *(float *)(this + 0x148) = fVar1 + *(float *)(this + 0x184);
  fVar2 = *(float *)(this + 0x14c);
  *(float *)(this + 0x14c) = fVar2 + *(float *)(this + 0x188);
  *(float *)(this + 0x144) = fVar3 - *pfVar15;
  *(float *)(this + 0x148) = (fVar1 + *(float *)(this + 0x184)) - pfVar15[1];
  *(float *)(this + 0x14c) = (fVar2 + *(float *)(this + 0x188)) - pfVar15[2];
  uVar12 = *(undefined4 *)(this + 0x13c);
  *param_11 = *(undefined4 *)(this + 0x138);
  param_11[1] = uVar12;
  param_11[2] = *(undefined4 *)(this + 0x140);
  FUN_007a4518(this[0x194]);
  return;
}


