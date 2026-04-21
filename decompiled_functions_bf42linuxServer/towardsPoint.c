// Original: towardsPoint
// Cleaned: towardsPoint
// Address: 0x086307A0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::PlaneControl::towardsPoint(dice::bf::ai::Bot*, dice::bf::ai::Information*,
   dice::ref2::Pos3, float, dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, dice::ref2::Vec3
   const&, float, dice::ref2::io::PlayerInput*) */

undefined1
dice::bf::ai::PlaneControl::towardsPoint
          (int *param_1,int *param_2,float param_3,float param_4,float param_5,undefined4 param_6,
          Vec3 *param_7,Vec3 *param_8,Vec3 *param_9,float param_10,PlayerInput *param_11)

{
  float fVar1;
  bool bVar2;
  undefined1 uVar3;
  Mat4 *pMVar4;
  float *pfVar5;
  uint uVar6;
  IPIControlInfo3d *pIVar7;
  int iVar8;
  undefined2 extraout_var;
  uint uVar9;
  undefined4 extraout_EDX;
  IPIMobile *pIVar10;
  ushort uVar11;
  longdouble lVar12;
  longdouble lVar13;
  longdouble lVar14;
  float local_1b8;
  float local_18c;
  float local_188;
  float local_184;
  float local_17c;
  float local_178;
  float local_174;
  float local_16c;
  float local_168;
  float local_164;
  float local_15c;
  float local_158;
  float local_154;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  pIVar10 = (IPIMobile *)0x0;
  local_44 = 0.0;
  local_3c = 0.0;
  local_38 = 0.0;
  local_34 = 0.0;
  local_4c = 0.0;
  local_48 = 0.0;
  if (param_2 != (int *)0xffffffdc) {
    pIVar10 = (IPIMobile *)param_2[0xb];
  }
  uVar3 = 0;
  if (pIVar10 != (IPIMobile *)0x0) {
    pMVar4 = (Mat4 *)(**(code **)(*param_2 + 0x28))(param_2);
    local_18c = *(float *)(pMVar4 + 0x30) - param_3;
    local_188 = *(float *)(pMVar4 + 0x38) - param_5;
    fVar1 = local_188 * local_188 + local_18c * local_18c;
    if (fVar1 < _DAT_086747a8) {
      lVar13 = (longdouble)
               (**(code **)(*IAIEnvironment::instance + 0xb4))
                         (IAIEnvironment::instance,param_3,param_5);
      lVar12 = (longdouble)
               (**(code **)(*IAIEnvironment::instance + 0x9c))
                         (IAIEnvironment::instance,param_3,param_5);
      if (lVar12 <= (longdouble)(float)lVar13) {
        lVar12 = (longdouble)(float)lVar13;
      }
      lVar12 = lVar12 + (longdouble)param_10;
      if (lVar12 <= (longdouble)*(float *)(pMVar4 + 0x34)) {
        lVar12 = (longdouble)*(float *)(pMVar4 + 0x34);
      }
      lVar12 = ((longdouble)param_4 - lVar12) * (longdouble)fVar1 * (longdouble)_DAT_08679104 +
               lVar12;
      if ((longdouble)param_4 < lVar12) {
        param_4 = (float)lVar12;
      }
    }
    local_18c = 0.0;
    local_188 = 0.0;
    local_184 = 0.0;
    pfVar5 = (float *)(**(code **)(*param_2 + 0x1c))(param_2);
    local_2c = *pfVar5;
    local_28 = pfVar5[1];
    local_24 = pfVar5[2];
    pfVar5 = (float *)(**(code **)(*(int *)pIVar10 + 0x14))(pIVar10);
    local_18c = *pfVar5;
    local_188 = pfVar5[1];
    local_184 = pfVar5[2];
    local_3c = local_18c;
    local_38 = local_188;
    local_34 = local_184;
    lVar12 = (longdouble)(**(code **)(*(int *)pIVar10 + 0x1c))(pIVar10);
    lVar13 = (longdouble)0.0;
    if ((byte)(lVar12 < lVar13 | (byte)((ushort)((ushort)(NAN(lVar12) || NAN(lVar13)) << 10) >> 8) |
              (byte)((ushort)((ushort)(lVar12 == lVar13) << 0xe) >> 8)) != 0x40) {
      lVar13 = (longdouble)_DAT_0866ebd4 / lVar12;
      local_18c = (float)((longdouble)local_18c * lVar13);
      local_188 = (float)((longdouble)local_188 * lVar13);
      local_184 = (float)(lVar13 * (longdouble)local_184);
    }
    local_18c = local_18c * _DAT_086644ac;
    local_188 = local_188 * _DAT_086644ac;
    local_184 = _DAT_086644ac * local_184;
    uVar6 = (**(code **)(*param_1 + 0x180))(param_1);
    uVar9 = uVar6 ^ 1;
    if ((char)uVar6 != '\x01') {
      lVar13 = (longdouble)(**(code **)(*param_2 + 0x20))(param_2);
      lVar14 = (longdouble)_DAT_086644b8;
      uVar11 = (ushort)(lVar13 < lVar14) << 8 | (ushort)(NAN(lVar13) || NAN(lVar14)) << 10 |
               (ushort)(lVar13 == lVar14) << 0xe;
      uVar9 = CONCAT22(extraout_var,uVar11);
      if ((char)(uVar11 >> 8) == '\0') {
        iVar8 = (**(code **)(**(int **)(*(int *)(pIVar10 + 4) + 0x20) + 0x98))
                          (*(int **)(*(int *)(pIVar10 + 4) + 0x20),2,extraout_EDX,extraout_EDX);
        fVar1 = (float)lVar12 / *(float *)(*(int *)(iVar8 + 0x14) + 8);
        uVar11 = (ushort)(fVar1 < _DAT_086648e8) << 8 |
                 (ushort)(NAN(fVar1) || NAN(_DAT_086648e8)) << 10 |
                 (ushort)(fVar1 == _DAT_086648e8) << 0xe;
        uVar9 = CONCAT22((short)((uint)*(int *)(iVar8 + 0x14) >> 0x10),uVar11);
        if ((char)(uVar11 >> 8) == '\0') {
          uVar9 = (**(code **)(*param_1 + 0x17c))(param_1);
        }
      }
    }
    lVar13 = (longdouble)(**(code **)(*param_2 + 0x24))(param_2,&local_18c,uVar9,uVar9);
    local_1b8 = (float)lVar13;
    if (local_188 < _DAT_086b9ba4) {
      local_17c = local_3c;
      local_174 = local_34;
      fVar1 = local_3c * local_3c + 0.0 + local_34 * local_34;
      local_178 = 0.0;
      if (_DAT_08665f9c <= ABS(fVar1 - 1.0)) {
        if (_DAT_08665f9c <= ABS(fVar1)) {
          local_174 = 1.0 / SQRT(fVar1);
          local_17c = local_3c * local_174;
          local_178 = local_174 * 0.0;
          local_174 = local_174 * local_34;
        }
        else {
          local_17c = 0.0;
          local_174 = 0.0;
        }
      }
      local_16c = local_17c * _DAT_086644ac;
      local_168 = local_178 * _DAT_086644ac;
      local_164 = _DAT_086644ac * local_174;
      local_15c = local_16c;
      local_158 = local_168;
      local_154 = local_164;
      lVar13 = (longdouble)(**(code **)(*param_2 + 0x24))(param_2,&local_16c,local_164,local_164);
      if ((longdouble)local_1b8 < lVar13) {
        lVar13 = (longdouble)local_1b8;
      }
      local_1b8 = (float)lVar13;
    }
    bVar2 = SUB41(uVar6 ^ 1,0);
    if (bVar2 != false) {
      param_4 = 200.0;
    }
    local_17c = param_3 - local_2c;
    local_178 = param_4 - local_28;
    local_174 = param_5 - local_24;
    fVar1 = SQRT(local_17c * local_17c + local_178 * local_178 + local_174 * local_174);
    local_16c = local_17c;
    local_168 = local_178;
    local_164 = local_174;
    if ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40) {
      local_4c = local_17c;
      local_48 = local_178;
      local_44 = local_174;
      iVar8 = (**(code **)(*param_2 + 0x28))(param_2);
      local_4c = *(float *)(iVar8 + 0x20);
      local_48 = *(float *)(iVar8 + 0x24);
      local_44 = *(float *)(iVar8 + 0x28);
    }
    else {
      local_44 = 1.0 / fVar1;
      local_4c = local_17c * local_44;
      local_48 = local_178 * local_44;
      local_44 = local_44 * local_174;
    }
    pIVar7 = (IPIControlInfo3d *)0x0;
    if (param_2 != (int *)0xffffffdc) {
      pIVar7 = (IPIControlInfo3d *)param_2[0xe];
    }
    uVar3 = towardsDirection((Vec3 *)&local_4c,fVar1,param_11,pMVar4,param_10 - local_1b8,param_10,
                             bVar2,param_7,param_8,param_9,pIVar10,pIVar7,1.0,(float)lVar12,false);
  }
  return uVar3;
}

