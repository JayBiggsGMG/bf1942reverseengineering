// Original: getAimVec
// Cleaned: getAimVec
// Address: 0x08543860


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BAPAAimAtObject3d::getAimVec(dice::ref2::Mat4 const&, dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&, dice::ref2::Vec3&, float, float, float, float, bool) */

BAPAAimAtObject3d __thiscall
dice::bf::ai::BAPAAimAtObject3d::getAimVec
          (BAPAAimAtObject3d *this,Mat4 *param_1,Vec3 *param_2,Vec3 *param_3,Vec3 *param_4,
          float param_5,float param_6,float param_7,float param_8,bool param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  BAPAAimAtObject3d BVar5;
  char cVar6;
  float *pfVar7;
  int *piVar8;
  BAPAAimAtObject3d *pBVar9;
  undefined4 uVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  Mat4 *pMVar14;
  BAPAAimAtObject3d *pBVar15;
  longdouble lVar16;
  Vec3 *pVVar17;
  int *local_16c;
  float local_15c;
  float local_158;
  float local_154;
  float local_14c;
  float local_148;
  float local_144;
  float local_13c;
  float local_138;
  float local_134;
  float local_12c;
  float local_128;
  float local_124;
  float local_11c;
  float local_118;
  float local_114;
  float local_10c;
  float local_108;
  float local_104;
  float local_fc;
  float local_f8;
  float local_f4;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  
  piVar4 = IAITimer::instance;
  piVar8 = *(int **)(this + 0x1bc);
  uVar12 = *(uint *)(this + 0x1c0) & 0xffff;
  if ((uVar12 == 0) ||
     (iVar13 = *informationManager + uVar12 * 8,
     (uint)*(ushort *)(iVar13 + -2) != *(uint *)(this + 0x1c0) >> 0x10)) {
    local_16c = (int *)0x0;
  }
  else {
    local_16c = *(int **)(iVar13 + -8);
  }
  if (local_16c == (int *)0x0) {
    return (BAPAAimAtObject3d)0x0;
  }
  pMVar14 = param_1;
  pBVar15 = this + 0xc0;
  for (iVar13 = 0x10; iVar13 != 0; iVar13 = iVar13 + -1) {
    *(undefined4 *)pBVar15 = *(undefined4 *)pMVar14;
    pMVar14 = pMVar14 + 4;
    pBVar15 = pBVar15 + 4;
  }
  fVar1 = *(float *)(param_2 + 8);
  fVar2 = *(float *)(param_1 + 0x24);
  fVar3 = *(float *)(param_1 + 0x28);
  *(float *)(this + 0xf0) = *(float *)(param_1 + 0x20) * fVar1 + *(float *)(this + 0xf0);
  *(float *)(this + 0xf4) = fVar2 * fVar1 + *(float *)(this + 0xf4);
  *(float *)(this + 0xf8) = fVar1 * fVar3 + *(float *)(this + 0xf8);
  fVar1 = *(float *)(param_2 + 4);
  fVar2 = *(float *)(param_1 + 0x14);
  fVar3 = *(float *)(param_1 + 0x18);
  *(float *)(this + 0xf0) = *(float *)(param_1 + 0x10) * fVar1 + *(float *)(this + 0xf0);
  *(float *)(this + 0xf4) = fVar2 * fVar1 + *(float *)(this + 0xf4);
  *(float *)(this + 0xf8) = fVar1 * fVar3 + *(float *)(this + 0xf8);
  fVar1 = *(float *)param_2;
  fVar2 = *(float *)(param_1 + 4);
  fVar3 = *(float *)(param_1 + 8);
  *(float *)(this + 0xf0) = *(float *)param_1 * fVar1 + *(float *)(this + 0xf0);
  *(float *)(this + 0xf4) = fVar2 * fVar1 + *(float *)(this + 0xf4);
  *(float *)(this + 0xf8) = fVar1 * fVar3 + *(float *)(this + 0xf8);
  fVar1 = 0.0;
  *(float *)(this + 0x108) = param_6;
  if ((byte)(param_6 < 0.0 | (byte)((ushort)((ushort)NAN(param_6) << 10) >> 8) |
            (byte)((ushort)((ushort)(param_6 == 0.0) << 0xe) >> 8)) != 0x40) {
    fVar1 = 1.0 / param_6;
  }
  *(float *)(this + 0x10c) = fVar1;
  *(float *)(this + 0x114) = param_7;
  lVar16 = (longdouble)(**(code **)(*IAIEnvironment::instance + 0xe4))(IAIEnvironment::instance);
  *(float *)(this + 0x110) = (float)(lVar16 * (longdouble)param_8);
  iVar13 = (**(code **)(*piVar8 + 0x8c))(piVar8,*(undefined4 *)(this + 0x1c0));
  if (iVar13 == 0) {
    pfVar7 = (float *)(**(code **)(*local_16c + 0x1c))(local_16c);
    local_15c = *pfVar7;
    local_158 = pfVar7[1];
    local_154 = pfVar7[2];
  }
  else {
    local_14c = 0.0;
    local_148 = 0.0;
    local_144 = 0.0;
    pfVar7 = (float *)(**(code **)(*(int *)local_16c[8] + 0x20))((int *)local_16c[8]);
    fVar1 = *(float *)(iVar13 + 4);
    fVar2 = *(float *)(iVar13 + 8);
    fVar3 = *(float *)(iVar13 + 0xc);
    local_15c = pfVar7[8] * fVar3 + *pfVar7 * fVar1 + pfVar7[4] * fVar2 + pfVar7[0xc];
    local_158 = pfVar7[1] * fVar1 + pfVar7[5] * fVar2 + pfVar7[9] * fVar3 + pfVar7[0xd];
    local_154 = pfVar7[2] * fVar1 + fVar2 * pfVar7[6] + fVar3 * pfVar7[10] + pfVar7[0xe];
  }
  local_12c = local_15c - *(float *)(this + 0xf0);
  local_128 = local_158 - *(float *)(this + 0xf4);
  local_124 = local_154 - *(float *)(this + 0xf8);
  local_14c = *(float *)(this + 0x18) + local_12c;
  local_148 = *(float *)(this + 0x1c) + local_128;
  local_144 = *(float *)(this + 0x20) + local_124;
  local_13c = 0.0;
  local_138 = 0.0;
  local_134 = 0.0;
  piVar8 = (int *)0x0;
  if (local_16c != (int *)0xffffffdc) {
    piVar8 = (int *)local_16c[0xb];
  }
  if (piVar8 == (int *)0x0) {
    cVar6 = (**(code **)(*(int *)local_16c[8] + 0x6c))((int *)local_16c[8]);
    if (cVar6 == '\0') {
      uVar10 = (**(code **)(**(int **)(this + 0x1bc) + 0xd8))(*(int **)(this + 0x1bc));
      iVar13 = (**(code **)(*(int *)local_16c[8] + 0x8c))((int *)local_16c[8]);
      if (iVar13 == 0) {
        uVar12 = 0xffffffff;
      }
      else {
        piVar11 = (int *)(**(code **)(*(int *)local_16c[8] + 0x8c))((int *)local_16c[8]);
        uVar12 = (**(code **)(*piVar11 + 0x58))(piVar11,uVar10);
      }
      if (((uVar12 & 0xffff) == 0) ||
         (iVar13 = *informationManager + (uVar12 & 0xffff) * 8,
         (uint)*(ushort *)(iVar13 + -2) != uVar12 >> 0x10)) {
        iVar13 = 0;
      }
      else {
        iVar13 = *(int *)(iVar13 + -8);
      }
      if ((iVar13 != 0) && (piVar8 = (int *)0x0, iVar13 != -0x24)) {
        piVar8 = *(int **)(iVar13 + 0x2c);
      }
    }
    if (piVar8 == (int *)0x0) {
      local_13c = 0.0;
      local_138 = 0.0;
      local_134 = 0.0;
      goto LAB_08543c26;
    }
  }
  pfVar7 = (float *)(**(code **)(*piVar8 + 0x14))(piVar8);
  local_13c = *pfVar7;
  local_138 = pfVar7[1];
  local_134 = pfVar7[2];
LAB_08543c26:
  local_12c = local_13c - *(float *)param_3;
  local_128 = local_138 - *(float *)(param_3 + 4);
  local_124 = local_134 - *(float *)(param_3 + 8);
  local_11c = local_12c;
  local_118 = local_128;
  local_114 = local_124;
  lVar16 = (longdouble)(**(code **)(*piVar4 + 8))(piVar4);
  Aimer::addTargetSample
            ((Aimer *)(this + 0x108),(Vec3 *)&local_14c,(Vec3 *)&local_12c,(float)lVar16);
  pBVar9 = this + 0x100;
  pVVar17 = param_4;
  pBVar15 = this + 0xb4;
  lVar16 = (longdouble)(**(code **)(*piVar4 + 8))(piVar4,param_5);
  BVar5 = (BAPAAimAtObject3d)
          Aimer::getFiringDirection
                    ((Aimer *)(this + 0x108),(float)lVar16,param_5,param_9,pVVar17,(Vec3 *)pBVar15,
                     (float *)pBVar9);
  this[0x104] = BVar5;
  *(undefined4 *)(this + 0xa8) = *(undefined4 *)param_4;
  *(undefined4 *)(this + 0xac) = *(undefined4 *)(param_4 + 4);
  *(undefined4 *)(this + 0xb0) = *(undefined4 *)(param_4 + 8);
  *(float *)(this + 0xb4) = *(float *)(this + 0xf0) + *(float *)(this + 0xb4);
  *(float *)(this + 0xb8) = *(float *)(this + 0xf4) + *(float *)(this + 0xb8);
  *(float *)(this + 0xbc) = *(float *)(this + 0xf8) + *(float *)(this + 0xbc);
  if (BVar5 != (BAPAAimAtObject3d)0x0) {
    local_fc = *(float *)param_4 * _DAT_0866d614;
    local_f8 = *(float *)(param_4 + 4) * _DAT_0866d614;
    local_f4 = _DAT_0866d614 * *(float *)(param_4 + 8);
    local_11c = local_fc + *(float *)(param_1 + 0x30);
    local_118 = local_f8 + *(float *)(param_1 + 0x34);
    local_114 = local_f4 + *(float *)(param_1 + 0x38);
    local_ec = *(undefined4 *)(param_1 + 0x30);
    local_e8 = *(undefined4 *)(param_1 + 0x34);
    local_e4 = *(undefined4 *)(param_1 + 0x38);
    local_10c = local_11c;
    local_108 = local_118;
    local_104 = local_114;
    (**(code **)(*IAIDebugRenderer::instance + 8))
              (IAIDebugRenderer::instance,&local_ec,&local_11c,0xff0000,0x3d4ccccd);
    local_ec = *(undefined4 *)(param_1 + 0x30);
    local_e8 = *(undefined4 *)(param_1 + 0x34);
    local_e4 = *(undefined4 *)(param_1 + 0x38);
    (**(code **)(*IAIDebugRenderer::instance + 8))
              (IAIDebugRenderer::instance,&local_ec,this + 0xb4,0xff0000,0x3d4ccccd);
  }
  return this[0x104];
}

