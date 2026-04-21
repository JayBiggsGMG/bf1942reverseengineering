// Original: getAimVec
// Cleaned: getAimVec
// Address: 0x08542890


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BAPAAimAtObject::getAimVec(dice::ref2::Mat4 const&, dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&, bool, dice::ref2::Vec3 const&, dice::ref2::Vec3&, float, float, float,
   float, bool, dice::bf::ai::Bot*) */

BAPAAimAtObject __thiscall
dice::bf::ai::BAPAAimAtObject::getAimVec
          (BAPAAimAtObject *this,Mat4 *param_1,Vec3 *param_2,Vec3 *param_3,bool param_4,
          Vec3 *param_5,Vec3 *param_6,float param_7,float param_8,float param_9,float param_10,
          bool param_11,Bot *param_12)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  BAPAAimAtObject BVar5;
  char cVar6;
  uint uVar7;
  float *pfVar8;
  float *pfVar9;
  int *piVar10;
  BAPAAimAtObject *pBVar11;
  BAPAAimAtObject *pBVar12;
  int *piVar13;
  int iVar14;
  undefined4 extraout_ECX;
  BAPAAimAtObject *pBVar15;
  Mat4 *pMVar16;
  longdouble lVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  int *local_19c;
  float local_17c;
  float local_178;
  float local_174;
  float local_16c;
  float local_168;
  float local_164;
  float local_15c;
  float local_158;
  float local_154;
  float local_14c;
  float local_148;
  float local_144;
  undefined4 local_13c;
  float local_138;
  float local_134;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  uVar7 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar7;
  *(char **)(codeCheckpointsStr + uVar7 * 4) = "AIBotActionPlan/BAPAAimAtObject.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar7 * 4) = 0x86;
  if ((*(int *)(this + 0x128) != 0) && (iVar14 = *(int *)(this + 300), iVar14 != 0)) {
    *(undefined4 *)param_6 = *(undefined4 *)(iVar14 + 8);
    *(undefined4 *)(param_6 + 4) = *(undefined4 *)(iVar14 + 0xc);
    *(undefined4 *)(param_6 + 8) = *(undefined4 *)(iVar14 + 0x10);
    return *(BAPAAimAtObject *)(*(int *)(this + 0x128) + 8);
  }
  local_2c = 0.0;
  local_28 = 0.0;
  local_24 = 0.0;
  local_3c = 0.0;
  local_38 = 0.0;
  local_34 = 0.0;
  uVar19 = 0;
  uVar18 = 0;
  pfVar8 = (float *)BAPAAimAt::correctAim((BAPAAimAt *)this,param_12);
  piVar4 = IAITimer::instance;
  uVar7 = *(uint *)(this + 0x134) & 0xffff;
  if ((uVar7 == 0) ||
     (iVar14 = *informationManager + uVar7 * 8,
     (uint)*(ushort *)(iVar14 + -2) != *(uint *)(this + 0x134) >> 0x10)) {
    local_19c = (int *)0x0;
  }
  else {
    local_19c = *(int **)(iVar14 + -8);
  }
  if (local_19c == (int *)0x0) {
    return (BAPAAimAtObject)0x0;
  }
  (**(code **)(**(int **)(this + 0x130) + 0xd0))(*(int **)(this + 0x130),param_12,uVar18,uVar19);
  pMVar16 = param_1;
  pBVar11 = this + 0x150;
  for (iVar14 = 0x10; iVar14 != 0; iVar14 = iVar14 + -1) {
    *(undefined4 *)pBVar11 = *(undefined4 *)pMVar16;
    pMVar16 = pMVar16 + 4;
    pBVar11 = pBVar11 + 4;
  }
  if (param_4) {
    fVar3 = *(float *)(param_5 + 8) * *(float *)(param_2 + 8);
    fVar1 = *(float *)(param_1 + 0x24);
    fVar2 = *(float *)(param_1 + 0x28);
    *(float *)(this + 0x180) = *(float *)(param_1 + 0x20) * fVar3 + *(float *)(this + 0x180);
    *(float *)(this + 0x184) = fVar1 * fVar3 + *(float *)(this + 0x184);
    *(float *)(this + 0x188) = fVar3 * fVar2 + *(float *)(this + 0x188);
    fVar3 = *(float *)(param_5 + 4) * *(float *)(param_2 + 4);
    fVar1 = *(float *)(param_1 + 0x14);
    fVar2 = *(float *)(param_1 + 0x18);
    *(float *)(this + 0x180) = *(float *)(param_1 + 0x10) * fVar3 + *(float *)(this + 0x180);
    *(float *)(this + 0x184) = fVar1 * fVar3 + *(float *)(this + 0x184);
    *(float *)(this + 0x188) = fVar3 * fVar2 + *(float *)(this + 0x188);
    fVar3 = *(float *)param_5 * *(float *)param_2;
    fVar1 = *(float *)(param_1 + 4);
    fVar2 = *(float *)(param_1 + 8);
    *(float *)(this + 0x180) = *(float *)param_1 * fVar3 + *(float *)(this + 0x180);
    *(float *)(this + 0x184) = fVar1 * fVar3 + *(float *)(this + 0x184);
    *(float *)(this + 0x188) = fVar3 * fVar2 + *(float *)(this + 0x188);
  }
  else {
    fVar1 = *(float *)(param_2 + 8);
    fVar2 = *(float *)(param_1 + 0x24);
    fVar3 = *(float *)(param_1 + 0x28);
    *(float *)(this + 0x180) = *(float *)(param_1 + 0x20) * fVar1 + *(float *)(this + 0x180);
    *(float *)(this + 0x184) = fVar2 * fVar1 + *(float *)(this + 0x184);
    *(float *)(this + 0x188) = fVar1 * fVar3 + *(float *)(this + 0x188);
    fVar1 = *(float *)(param_2 + 4);
    fVar2 = *(float *)(param_1 + 0x14);
    fVar3 = *(float *)(param_1 + 0x18);
    *(float *)(this + 0x180) = *(float *)(param_1 + 0x10) * fVar1 + *(float *)(this + 0x180);
    *(float *)(this + 0x184) = fVar2 * fVar1 + *(float *)(this + 0x184);
    *(float *)(this + 0x188) = fVar1 * fVar3 + *(float *)(this + 0x188);
    fVar1 = *(float *)param_2;
    fVar2 = *(float *)(param_1 + 4);
    fVar3 = *(float *)(param_1 + 8);
    *(float *)(this + 0x180) = *(float *)param_1 * fVar1 + *(float *)(this + 0x180);
    *(float *)(this + 0x184) = fVar2 * fVar1 + *(float *)(this + 0x184);
    *(float *)(this + 0x188) = fVar1 * fVar3 + *(float *)(this + 0x188);
  }
  *(float *)(this + 0x94) = param_8;
  fVar1 = 0.0;
  if ((byte)(param_8 < 0.0 | (byte)((ushort)((ushort)NAN(param_8) << 10) >> 8) |
            (byte)((ushort)((ushort)(param_8 == 0.0) << 0xe) >> 8)) != 0x40) {
    fVar1 = _DAT_0866ebd4 / param_8;
  }
  *(float *)(this + 0x98) = fVar1;
  *(float *)(this + 0xa0) = param_9;
  lVar17 = (longdouble)(**(code **)(*IAIEnvironment::instance + 0xe4))(IAIEnvironment::instance);
  *(float *)(this + 0x9c) = (float)(lVar17 * (longdouble)param_10);
  iVar14 = (**(code **)(**(int **)(this + 0x130) + 0x8c))
                     (*(undefined4 *)(this + 0x130),*(undefined4 *)(this + 0x134));
  if (iVar14 == 0) {
    if (this[0x195] == (BAPAAimAtObject)0x0) {
      return (BAPAAimAtObject)0x0;
    }
    pfVar9 = (float *)(**(code **)(*local_19c + 0x1c))(local_19c);
    local_17c = *pfVar9;
    local_178 = pfVar9[1];
    local_174 = pfVar9[2];
  }
  else {
    pfVar9 = (float *)(**(code **)(*(int *)local_19c[8] + 0x20))((int *)local_19c[8]);
    fVar1 = *(float *)(iVar14 + 4);
    fVar2 = *(float *)(iVar14 + 8);
    fVar3 = *(float *)(iVar14 + 0xc);
    local_17c = *pfVar9 * fVar1 + pfVar9[4] * fVar2 + pfVar9[8] * fVar3 + pfVar9[0xc];
    local_178 = pfVar9[1] * fVar1 + pfVar9[5] * fVar2 + pfVar9[9] * fVar3 + pfVar9[0xd];
    local_174 = fVar1 * pfVar9[2] + fVar2 * pfVar9[6] + fVar3 * pfVar9[10] + pfVar9[0xe];
  }
  local_14c = *(float *)(param_1 + 0x30);
  local_148 = *(float *)(param_1 + 0x34);
  local_144 = *(float *)(param_1 + 0x38);
  local_16c = *(float *)param_3 + local_14c;
  local_168 = *(float *)(param_3 + 4) + local_148;
  local_164 = *(float *)(param_3 + 8) + local_144;
  local_13c = *(undefined4 *)(param_1 + 0x30);
  local_15c = local_16c;
  local_158 = local_168;
  local_154 = local_164;
  local_138 = local_148;
  local_134 = local_144;
  (**(code **)(*IAIDebugRenderer::instance + 8))
            (IAIDebugRenderer::instance,&local_13c,&local_16c,0x88ff88,0x3d4ccccd);
  local_16c = local_17c;
  local_168 = local_178;
  local_164 = local_174;
  local_15c = *(float *)(param_1 + 0x30);
  local_158 = *(float *)(param_1 + 0x34);
  local_154 = *(float *)(param_1 + 0x38);
  (**(code **)(*IAIDebugRenderer::instance + 8))
            (IAIDebugRenderer::instance,&local_15c,&local_16c,0xaaaa00,0x3d4ccccd);
  local_16c = local_17c;
  local_168 = local_178;
  local_164 = local_174;
  (**(code **)(*IAIDebugRenderer::instance + 0xc))
            (IAIDebugRenderer::instance,&local_16c,0x3e4ccccd,0xffff00,0x3d4ccccd);
  local_15c = local_17c - *(float *)(this + 0x180);
  local_158 = local_178 - *(float *)(this + 0x184);
  local_154 = local_174 - *(float *)(this + 0x188);
  local_2c = local_15c + *(float *)(this + 0x14) + *pfVar8;
  local_28 = local_158 + *(float *)(this + 0x18) + pfVar8[1];
  local_24 = local_154 + *(float *)(this + 0x1c) + pfVar8[2];
  local_16c = 0.0;
  local_168 = 0.0;
  local_164 = 0.0;
  piVar10 = (int *)0x0;
  if (local_19c != (int *)0xffffffdc) {
    piVar10 = (int *)local_19c[0xb];
  }
  if (piVar10 == (int *)0x0) {
    cVar6 = (**(code **)(*(int *)local_19c[8] + 0x6c))((int *)local_19c[8]);
    if (cVar6 == '\0') {
      uVar18 = (**(code **)(**(int **)(this + 0x130) + 0xd8))(*(int **)(this + 0x130));
      iVar14 = (**(code **)(*(int *)local_19c[8] + 0x8c))((int *)local_19c[8]);
      if (iVar14 == 0) {
        uVar7 = 0xffffffff;
      }
      else {
        piVar13 = (int *)(**(code **)(*(int *)local_19c[8] + 0x8c))((int *)local_19c[8]);
        uVar7 = (**(code **)(*piVar13 + 0x58))(piVar13,uVar18);
      }
      if (((uVar7 & 0xffff) == 0) ||
         (iVar14 = *informationManager + (uVar7 & 0xffff) * 8,
         (uint)*(ushort *)(iVar14 + -2) != uVar7 >> 0x10)) {
        iVar14 = 0;
      }
      else {
        iVar14 = *(int *)(iVar14 + -8);
      }
      if ((iVar14 != 0) && (piVar10 = (int *)0x0, iVar14 != -0x24)) {
        piVar10 = *(int **)(iVar14 + 0x2c);
      }
    }
    if (piVar10 == (int *)0x0) {
      local_16c = 0.0;
      local_168 = 0.0;
      local_164 = 0.0;
      goto LAB_08542ea1;
    }
  }
  pfVar9 = (float *)(**(code **)(*piVar10 + 0x14))(piVar10);
  local_16c = *pfVar9;
  local_168 = pfVar9[1];
  local_164 = pfVar9[2];
LAB_08542ea1:
  local_15c = local_16c - *(float *)param_3;
  local_158 = local_168 - *(float *)(param_3 + 4);
  local_154 = local_164 - *(float *)(param_3 + 8);
  local_3c = local_15c;
  local_38 = local_158;
  local_34 = local_154;
  lVar17 = (longdouble)(**(code **)(*piVar4 + 8))(piVar4);
  Aimer::addTargetSample((Aimer *)(this + 0x94),(Vec3 *)&local_2c,(Vec3 *)&local_3c,(float)lVar17);
  pBVar11 = this + 400;
  pBVar15 = this + 0x144;
  pBVar12 = this + 0x138;
  lVar17 = (longdouble)(**(code **)(*piVar4 + 8))(piVar4,extraout_ECX);
  BVar5 = (BAPAAimAtObject)
          Aimer::getFiringDirection
                    ((Aimer *)(this + 0x94),(float)lVar17,param_7,param_11,(Vec3 *)pBVar12,
                     (Vec3 *)pBVar15,(float *)pBVar11);
  this[0x194] = BVar5;
  fVar1 = *(float *)(this + 0x144);
  *(float *)(this + 0x144) = *(float *)(this + 0x180) + fVar1;
  fVar2 = *(float *)(this + 0x148);
  *(float *)(this + 0x148) = *(float *)(this + 0x184) + fVar2;
  fVar3 = *(float *)(this + 0x14c);
  *(float *)(this + 0x14c) = *(float *)(this + 0x188) + fVar3;
  *(float *)(this + 0x144) = (*(float *)(this + 0x180) + fVar1) - *pfVar8;
  *(float *)(this + 0x148) = (*(float *)(this + 0x184) + fVar2) - pfVar8[1];
  *(float *)(this + 0x14c) = (*(float *)(this + 0x188) + fVar3) - pfVar8[2];
  *(undefined4 *)param_6 = *(undefined4 *)(this + 0x138);
  *(undefined4 *)(param_6 + 4) = *(undefined4 *)(this + 0x13c);
  *(undefined4 *)(param_6 + 8) = *(undefined4 *)(this + 0x140);
  return this[0x194];
}

