// Original: getAimVec
// Cleaned: getAimVec
// Address: 0x085444C0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BAPAAimAtPoint::getAimVec(dice::ref2::Mat4 const&, dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&, bool, dice::ref2::Vec3 const&, dice::ref2::Vec3&, float, float, float,
   float, bool, dice::bf::ai::Bot*) */

BAPAAimAtPoint __thiscall
dice::bf::ai::BAPAAimAtPoint::getAimVec
          (BAPAAimAtPoint *this,Mat4 *param_1,Vec3 *param_2,Vec3 *param_3,bool param_4,Vec3 *param_5
          ,Vec3 *param_6,float param_7,float param_8,float param_9,float param_10,bool param_11,
          Bot *param_12)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  BAPAAimAtPoint BVar5;
  float *pfVar6;
  BAPAAimAtPoint *pBVar7;
  BAPAAimAtPoint *pBVar8;
  int iVar9;
  undefined4 extraout_EDX;
  BAPAAimAtPoint *pBVar10;
  Mat4 *pMVar11;
  longdouble lVar12;
  float local_17c;
  float local_178;
  float local_174;
  float local_16c;
  float local_168;
  float local_164;
  float local_15c;
  float local_158;
  float local_154;
  undefined4 local_14c;
  float local_148;
  float local_144;
  float local_3c;
  uint local_38;
  uint local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  piVar4 = IAITimer::instance;
  local_2c = 0.0;
  local_28 = 0.0;
  local_24 = 0.0;
  local_3c = 0.0;
  local_38 = 0;
  local_34 = 0;
  (**(code **)(**(int **)(this + 0x134) + 0xd0))(*(int **)(this + 0x134));
  pfVar6 = (float *)BAPAAimAt::correctAim((BAPAAimAt *)this,param_12);
  pMVar11 = param_1;
  pBVar7 = this + 0x150;
  for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
    *(undefined4 *)pBVar7 = *(undefined4 *)pMVar11;
    pMVar11 = pMVar11 + 4;
    pBVar7 = pBVar7 + 4;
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
    local_174 = *(float *)param_5 * *(float *)param_2;
    local_17c = *(float *)param_1 * local_174;
    local_178 = *(float *)(param_1 + 4) * local_174;
    local_174 = local_174 * *(float *)(param_1 + 8);
    *(float *)(this + 0x180) = local_17c + *(float *)(this + 0x180);
    *(float *)(this + 0x184) = local_178 + *(float *)(this + 0x184);
    *(float *)(this + 0x188) = local_174 + *(float *)(this + 0x188);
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
    local_174 = *(float *)param_2;
    local_17c = *(float *)param_1 * local_174;
    local_178 = *(float *)(param_1 + 4) * local_174;
    local_174 = local_174 * *(float *)(param_1 + 8);
    *(float *)(this + 0x180) = local_17c + *(float *)(this + 0x180);
    *(float *)(this + 0x184) = local_178 + *(float *)(this + 0x184);
    *(float *)(this + 0x188) = local_174 + *(float *)(this + 0x188);
  }
  *(float *)(this + 0x94) = param_8;
  fVar1 = 0.0;
  if ((byte)(param_8 < 0.0 | (byte)((ushort)((ushort)NAN(param_8) << 10) >> 8) |
            (byte)((ushort)((ushort)(param_8 == 0.0) << 0xe) >> 8)) != 0x40) {
    fVar1 = _DAT_0866ebd4 / param_8;
  }
  *(float *)(this + 0x98) = fVar1;
  *(float *)(this + 0xa0) = param_9;
  lVar12 = (longdouble)(**(code **)(*IAIEnvironment::instance + 0xe4))(IAIEnvironment::instance);
  *(float *)(this + 0x9c) = (float)(lVar12 * (longdouble)param_10);
  local_15c = *(float *)(param_1 + 0x30);
  local_158 = *(float *)(param_1 + 0x34);
  local_154 = *(float *)(param_1 + 0x38);
  local_17c = *(float *)param_3 + local_15c;
  local_178 = *(float *)(param_3 + 4) + local_158;
  local_174 = *(float *)(param_3 + 8) + local_154;
  local_14c = *(undefined4 *)(param_1 + 0x30);
  local_16c = local_17c;
  local_168 = local_178;
  local_164 = local_174;
  local_148 = local_158;
  local_144 = local_154;
  (**(code **)(*IAIDebugRenderer::instance + 8))
            (IAIDebugRenderer::instance,&local_14c,&local_17c,0x88ff88,0x3d4ccccd);
  local_17c = *(float *)(param_1 + 0x30);
  local_178 = *(float *)(param_1 + 0x34);
  local_174 = *(float *)(param_1 + 0x38);
  (**(code **)(*IAIDebugRenderer::instance + 8))
            (IAIDebugRenderer::instance,&local_17c,*(int *)(this + 0x130) + 8,0xaaaa00,0x3d4ccccd);
  (**(code **)(*IAIDebugRenderer::instance + 0xc))
            (IAIDebugRenderer::instance,*(int *)(this + 0x130) + 8,0x3e4ccccd,0xffff00,0x3d4ccccd);
  iVar9 = *(int *)(this + 0x130);
  local_16c = *(float *)(iVar9 + 8) - *(float *)(this + 0x180);
  local_168 = *(float *)(iVar9 + 0xc) - *(float *)(this + 0x184);
  local_164 = *(float *)(iVar9 + 0x10) - *(float *)(this + 0x188);
  local_2c = local_16c + *(float *)(this + 0x14) + *pfVar6;
  local_28 = local_168 + *(float *)(this + 0x18) + pfVar6[1];
  local_24 = local_164 + *(float *)(this + 0x1c) + pfVar6[2];
  local_17c = -*(float *)param_3;
  local_178 = (float)(*(uint *)(param_3 + 4) ^ 0x80000000);
  local_174 = (float)(*(uint *)(param_3 + 8) ^ 0x80000000);
  local_3c = local_17c;
  local_38 = (uint)local_178;
  local_34 = (uint)local_174;
  lVar12 = (longdouble)(**(code **)(*piVar4 + 8))(piVar4);
  Aimer::addTargetSample((Aimer *)(this + 0x94),(Vec3 *)&local_2c,(Vec3 *)&local_3c,(float)lVar12);
  pBVar7 = this + 400;
  pBVar10 = this + 0x144;
  pBVar8 = this + 0x138;
  lVar12 = (longdouble)(**(code **)(*piVar4 + 8))(piVar4,extraout_EDX);
  BVar5 = (BAPAAimAtPoint)
          Aimer::getFiringDirection
                    ((Aimer *)(this + 0x94),(float)lVar12,param_7,param_11,(Vec3 *)pBVar8,
                     (Vec3 *)pBVar10,(float *)pBVar7);
  this[0x194] = BVar5;
  fVar1 = *(float *)(this + 0x144);
  *(float *)(this + 0x144) = *(float *)(this + 0x180) + fVar1;
  fVar2 = *(float *)(this + 0x148);
  *(float *)(this + 0x148) = *(float *)(this + 0x184) + fVar2;
  fVar3 = *(float *)(this + 0x14c);
  *(float *)(this + 0x14c) = *(float *)(this + 0x188) + fVar3;
  *(float *)(this + 0x144) = (*(float *)(this + 0x180) + fVar1) - *pfVar6;
  *(float *)(this + 0x148) = (*(float *)(this + 0x184) + fVar2) - pfVar6[1];
  *(float *)(this + 0x14c) = (*(float *)(this + 0x188) + fVar3) - pfVar6[2];
  *(undefined4 *)param_6 = *(undefined4 *)(this + 0x138);
  *(undefined4 *)(param_6 + 4) = *(undefined4 *)(this + 0x13c);
  *(undefined4 *)(param_6 + 8) = *(undefined4 *)(this + 0x140);
  return this[0x194];
}

