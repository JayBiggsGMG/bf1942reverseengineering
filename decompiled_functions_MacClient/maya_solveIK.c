/*
 * Program: Battlefield 1942
 * Function: maya::solveIK
 * Entry: 003bd8e4
 * Naming: semantic
 */


/* maya::solveIK(maya::AwPoint const&, maya::AwPoint const&, maya::AwPoint const&, maya::AwPoint
   const&, maya::AwVector const&, double, maya::AwQuaternion&, maya::AwQuaternion&) */

void maya::solveIK(AwPoint *param_1,AwPoint *param_2,AwPoint *param_3,AwPoint *param_4,
                  AwVector *param_5,double param_6,AwQuaternion *param_7,AwQuaternion *param_8)

{
  char cVar1;
  undefined8 *in_r10;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double *in_stack_00000038;
  double local_2c0;
  double local_2b8;
  double local_2b0;
  double local_2a8;
  double local_2a0;
  double local_298;
  double local_290;
  double local_288;
  double local_280;
  double local_278;
  double local_270;
  double local_268;
  AwVector aAStack_260 [24];
  AwVector aAStack_248 [24];
  double local_230;
  double local_228;
  double local_220;
  double local_218;
  AwQuaternion aAStack_210 [32];
  double local_1f0;
  double local_1e8;
  double local_1e0;
  double local_1d8;
  double local_1d0;
  double local_1c8;
  double local_1c0;
  double local_1b8;
  double local_1b0;
  double local_1a8;
  double local_1a0;
  double local_198;
  double local_190;
  double local_188;
  double local_180;
  double local_178;
  double local_170;
  double local_168;
  double local_160;
  double local_158;
  double local_150;
  double local_148;
  AwVector aAStack_140 [24];
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  double local_f8;
  double local_f0;
  double local_e8;
  double local_e0;
  double local_d8;
  double local_d0;
  AwVector aAStack_c8 [24];
  AwVector aAStack_b0 [24];
  AwQuaternion aAStack_98 [32];
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  
  dVar3 = (double)FUN_007a44c8(param_1);
  AwPoint::operator-((AwPoint *)&local_2c0,param_2);
  AwPoint::operator-((AwPoint *)&local_2a8,param_3);
  AwPoint::operator-((AwPoint *)&local_290,param_4);
  AwPoint::operator-((AwPoint *)&local_278,param_3);
  dVar4 = (double)_sqrt(local_2b0 * local_2b0 + local_2c0 * local_2c0 + local_2b8 * local_2b8);
  dVar5 = (double)_sqrt(local_298 * local_298 + local_2a8 * local_2a8 + local_2a0 * local_2a0);
  dVar6 = (double)_sqrt(local_280 * local_280 + local_290 * local_290 + local_288 * local_288);
  AwVector::operator*(aAStack_140,
                      (local_2b0 * local_268 + local_2c0 * local_278 + local_2b8 * local_270) /
                      (local_268 * local_268 + local_278 * local_278 + local_270 * local_270));
  AwVector::operator-(aAStack_260,(AwVector *)&local_2c0);
  dVar7 = (double)AwVector::angle((AwVector *)&local_2c0);
  AwVector::operator^(aAStack_248,(AwVector *)&local_2c0);
  dVar6 = dVar6 * dVar6;
  dVar2 = 1.0;
  dVar4 = -(dVar5 * dVar5 - -(dVar4 * dVar4 - dVar6)) / (dVar4 * 2.0 * dVar5);
  if ((dVar4 <= 1.0) && (dVar2 = dVar4, dVar4 < -1.0)) {
    dVar2 = -1.0;
  }
  dVar2 = (double)_acos(dVar2);
  local_230 = 0.0;
  local_228 = 0.0;
  local_220 = 0.0;
  local_218 = 1.0;
  AwQuaternion::setAxisAngle((AwQuaternion *)&local_230,aAStack_248,dVar2 - dVar7);
  AwVector::rotateBy((AwQuaternion *)&local_128);
  local_2a8 = (double)local_128;
  local_2a0 = (double)local_120;
  local_298 = (double)local_118;
  AwVector::operator+((AwVector *)&local_110,(AwVector *)&local_2c0);
  local_278 = (double)local_110;
  local_270 = (double)local_108;
  local_268 = (double)local_100;
  AwQuaternion::AwQuaternion(aAStack_210,(AwVector *)&local_278,(AwVector *)&local_290);
  AwVector::rotateBy((AwQuaternion *)&local_f8);
  local_2c0 = local_f8;
  local_2b8 = local_f0;
  local_2b0 = local_e8;
  cVar1 = AwVector::isParallel((AwVector *)&local_2c0,1e-10);
  if (cVar1 != '\0') {
    AwVector::rotateBy((AwQuaternion *)&local_e0);
    local_2c0 = local_e0;
    local_2b8 = local_d8;
    local_2b0 = local_d0;
  }
  local_1f0 = 0.0;
  local_1e8 = 0.0;
  local_1e0 = 0.0;
  local_1d8 = 1.0;
  cVar1 = AwVector::isParallel(param_5,1e-10);
  if ((cVar1 == '\0') && (dVar6 != 0.0)) {
    AwVector::operator*(aAStack_c8,
                        (local_2b0 * local_280 + local_2c0 * local_290 + local_2b8 * local_288) /
                        dVar6);
    AwVector::operator-((AwVector *)&local_1d0,(AwVector *)&local_2c0);
    AwVector::operator*(aAStack_b0,
                        (*(double *)(param_5 + 0x10) * local_280 +
                        *(double *)param_5 * local_290 + *(double *)(param_5 + 8) * local_288) /
                        dVar6);
    AwVector::operator-((AwVector *)&local_1b8,param_5);
    dVar2 = (double)_sqrt(local_1a8 * local_1a8 + local_1b8 * local_1b8 + local_1b0 * local_1b0);
    dVar4 = (double)_sqrt(local_1c0 * local_1c0 + local_1d0 * local_1d0 + local_1c8 * local_1c8);
    dVar2 = (local_1c0 * local_1a8 + local_1d0 * local_1b8 + local_1c8 * local_1b0) /
            (dVar4 * dVar2) + 1.0;
    if (dVar2 < 0.0) {
      dVar2 = -dVar2;
    }
    if (1e-05 <= dVar2) {
      AwQuaternion::AwQuaternion
                ((AwQuaternion *)&local_180,(AwVector *)&local_1d0,(AwVector *)&local_1b8);
      local_1d8 = local_168;
      local_1f0 = local_180;
      local_1e8 = local_178;
      local_1e0 = local_170;
    }
    else {
      local_1a0 = 0.0;
      local_198 = 0.0;
      local_190 = 0.0;
      local_188 = 1.0;
      AwQuaternion::setAxisAngle
                ((AwQuaternion *)&local_1a0,(AwVector *)&local_290,3.141592653589793);
      local_1d8 = local_188;
      local_1f0 = local_1a0;
      local_1e8 = local_198;
      local_1e0 = local_190;
    }
  }
  local_160 = 0.0;
  local_158 = 0.0;
  local_150 = 0.0;
  local_148 = 1.0;
  AwQuaternion::setAxisAngle((AwQuaternion *)&local_160,(AwVector *)&local_290,dVar3);
  in_stack_00000038[3] = local_218;
  *in_stack_00000038 = local_230;
  in_stack_00000038[1] = local_228;
  in_stack_00000038[2] = local_220;
  AwQuaternion::operator*(aAStack_98,aAStack_210);
  AwQuaternion::operator*((AwQuaternion *)&local_78,aAStack_98);
  in_r10[3] = local_60;
  *in_r10 = local_78;
  in_r10[1] = local_70;
  in_r10[2] = local_68;
  FUN_007a4514();
  return;
}


