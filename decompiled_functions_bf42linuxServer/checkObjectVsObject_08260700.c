// Original: checkObjectVsObject
// Cleaned: checkObjectVsObject
// Address: 0x08260700


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::ResponsePhysics::checkObjectVsObject(dice::ref2::world::IObject*,
   dice::ref2::world::IObject*, float, float) */

void __thiscall
dice::ref2::world::ResponsePhysics::checkObjectVsObject
          (ResponsePhysics *this,IObject *param_1,IObject *param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  code *pcVar4;
  undefined4 uVar5;
  char cVar6;
  int iVar7;
  ICompositeObject *pIVar8;
  IObject *pIVar9;
  float *pfVar10;
  undefined4 *puVar11;
  float *pfVar12;
  float *pfVar13;
  int iVar14;
  uint uVar15;
  float *pfVar16;
  undefined4 uVar17;
  IObject *pIVar18;
  undefined1 *puVar19;
  longdouble lVar20;
  longdouble lVar21;
  int aiStackY_250 [7];
  float local_234;
  uint uStackY_230;
  int *piVar22;
  undefined4 uVar23;
  float local_21c [4];
  float local_20c;
  float local_1f4;
  int local_1f0;
  int local_1ec;
  undefined4 local_1e8;
  int *local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  int local_1d4;
  int *local_1d0;
  int *local_1cc;
  int *local_1c8;
  int *local_1c4;
  int *local_1c0;
  float local_1bc;
  int *local_1b8;
  float local_1b4;
  int local_1b0;
  undefined1 local_1ac [4];
  float local_1a8;
  float local_1a4;
  int local_1a0;
  float local_19c;
  float local_198;
  float local_194;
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
  float local_8c;
  float local_88;
  float local_84;
  float local_7c;
  float local_78;
  float local_74;
  float local_6c;
  float local_68;
  float local_64;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  local_1b0 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(*(int **)(param_1 + 0x4c));
  iVar7 = (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(*(int **)(param_2 + 0x4c));
  uVar5 = IID_IResponsePhysics;
  if (local_1b0 == CID_BFSoldierTemplate) {
    if (iVar7 == CID_ProjectileTemplate) {
      return;
    }
    if (iVar7 == local_1b0) {
      piVar22 = *(int **)(param_1 + 0x5c);
      iVar7 = (**(code **)(*(int *)param_1 + 0x40))(param_1);
      local_2c = *(float *)(iVar7 + 0x30);
      local_28 = *(float *)(iVar7 + 0x34);
      local_24 = *(float *)(iVar7 + 0x38);
      iVar7 = (**(code **)(*(int *)param_2 + 0x40))(param_2);
      local_3c = *(float *)(iVar7 + 0x30);
      local_38 = *(float *)(iVar7 + 0x34);
      local_34 = *(float *)(iVar7 + 0x38);
      iVar7 = (**(code **)(*piVar22 + 0x1c))(piVar22);
      local_1b4 = *(float *)(iVar7 + 4);
      iVar7 = (**(code **)(*piVar22 + 0x1c))(piVar22);
      if (local_38 + *(float *)(iVar7 + 0x10) < local_1b4 + local_28) {
        return;
      }
      if (local_28 + *(float *)(iVar7 + 0x10) < local_1b4 + local_38) {
        return;
      }
      local_48 = local_38 - local_28;
      local_4c = local_3c - local_2c;
      local_44 = 1.0;
      fVar1 = local_34 - local_24;
      local_64 = fVar1 * fVar1 + local_48 * local_48 + local_4c * local_4c;
      if (1.0 < local_64) {
        return;
      }
      local_64 = SQRT(local_64);
      if (_DAT_08674ba4 <= local_64) {
        local_44 = 1.0 / local_64;
        local_4c = local_4c * local_44;
        local_48 = local_48 * local_44;
        local_44 = local_44 * fVar1;
      }
      else {
        local_4c = 0.0;
        local_48 = 0.0;
      }
      local_64 = 1.0 - local_64;
      local_6c = local_4c * local_64;
      local_58 = 0.0;
      local_68 = local_48 * local_64;
      pfVar16 = &local_6c;
      local_64 = local_64 * local_44;
      local_1b8 = *(int **)(param_2 + 0x60);
      piVar22 = *(int **)(param_1 + 0x60);
      local_5c = local_6c;
      local_54 = local_64;
      if (*(int *)(param_1 + 0x50) == 0) {
        if (*(int *)(param_2 + 0x50) == 0) {
          pfVar16 = (float *)(**(code **)(*piVar22 + 0x38))(piVar22);
          local_21c[0] = ABS(local_54 * pfVar16[2] + local_58 * pfVar16[1] + local_5c * *pfVar16);
          pfVar16 = (float *)(**(code **)(*local_1b8 + 0x38))(local_1b8);
          fVar1 = ABS(*pfVar16 * local_5c + pfVar16[1] * local_58 + pfVar16[2] * local_54);
          fVar2 = SQRT(local_5c * local_5c + local_58 * local_58 + local_54 * local_54) *
                  _DAT_086859c8;
          local_20c = local_21c[0];
          if (local_21c[0] < fVar2) {
            local_20c = fVar2;
          }
          if (fVar1 < fVar2) {
            fVar1 = fVar2;
          }
          if (((byte)(local_20c < 0.0 | (byte)((ushort)((ushort)NAN(local_20c) << 10) >> 8) |
                     (byte)((ushort)((ushort)(local_20c == 0.0) << 0xe) >> 8)) == 0x40) &&
             ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
                    (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40)) {
            return;
          }
          local_20c = local_20c / (fVar1 + local_20c);
          local_1bc = 1.0 - local_20c;
          pfVar10 = (float *)(**(code **)(*piVar22 + 0x2c))(piVar22);
          local_8c = local_5c * local_20c;
          local_88 = local_58 * local_20c;
          pfVar16 = &local_8c;
          local_84 = local_20c * local_54;
          local_7c = *pfVar10 - local_8c;
          local_78 = pfVar10[1] - local_88;
          local_74 = pfVar10[2] - local_84;
          local_6c = local_7c;
          local_68 = local_78;
          local_64 = local_74;
          (**(code **)(*piVar22 + 0x30))(piVar22,&local_7c);
          pfVar10 = (float *)(**(code **)(*local_1b8 + 0x2c))(local_1b8);
          local_6c = local_1bc * local_5c;
          local_68 = local_1bc * local_58;
          local_64 = local_1bc * local_54;
          local_8c = local_6c + *pfVar10;
          local_88 = local_68 + pfVar10[1];
          local_84 = local_64 + pfVar10[2];
          iVar7 = *local_1b8;
          piVar22 = local_1b8;
          local_7c = local_8c;
          local_78 = local_88;
          local_74 = local_84;
        }
        else {
          pfVar16 = &local_7c;
          pfVar10 = (float *)(**(code **)(*piVar22 + 0x2c))(piVar22);
          local_7c = *pfVar10 - local_5c;
          local_78 = pfVar10[1] - local_58;
          local_74 = pfVar10[2] - local_54;
          iVar7 = *piVar22;
          local_6c = local_7c;
          local_68 = local_78;
          local_64 = local_74;
        }
      }
      else {
        if (*(int *)(param_2 + 0x50) != 0) {
          return;
        }
        pfVar10 = (float *)(**(code **)(*local_1b8 + 0x2c))(local_1b8);
        local_7c = local_5c + *pfVar10;
        local_78 = local_58 + pfVar10[1];
        local_74 = local_54 + pfVar10[2];
        iVar7 = *local_1b8;
        piVar22 = local_1b8;
        local_6c = local_7c;
        local_68 = local_78;
        local_64 = local_74;
      }
      (**(code **)(iVar7 + 0x30))(piVar22,pfVar16);
      return;
    }
  }
  uVar23 = IID_IResponsePhysics;
  local_1c0 = (int *)(**(code **)(*(int *)param_1 + 0x28))
                               (param_1,IID_IResponsePhysics,IID_IResponsePhysics);
  local_1c4 = (int *)(**(code **)(*local_1c0 + 0x5c))(local_1c0,0);
  if (local_1c4 == (int *)0x0) {
    return;
  }
  pIVar8 = (ICompositeObject *)
           (**(code **)(*(int *)param_1 + 8))(param_1,IID_ICompositeObject,uVar5,uVar5);
  pIVar9 = param_1;
  if (pIVar8 != (ICompositeObject *)0x0) {
    pIVar9 = (IObject *)getRootParent(pIVar8);
  }
  pfVar16 = local_21c;
  lVar20 = (longdouble)(**(code **)(*(int *)pIVar9 + 0x48))(pIVar9);
  if ((lVar20 < (longdouble)_DAT_08674604) || (uVar17 = 0, local_1b0 == CID_BFSoldierTemplate)) {
    uVar17 = 1;
  }
  local_1c8 = (int *)(**(code **)(**(int **)(param_2 + 100) + 0x58))
                               (*(int **)(param_2 + 100),uVar17,param_2,param_2);
  if (local_1c8 == (int *)0x0) {
    return;
  }
  pIVar8 = (ICompositeObject *)
           (**(code **)(*(int *)param_1 + 8))(param_1,IID_ICompositeObject,uVar23,uVar23);
  pIVar9 = param_1;
  if (pIVar8 != (ICompositeObject *)0x0) {
    pIVar9 = (IObject *)getRootParent(pIVar8);
  }
  local_1cc = (int *)(**(code **)(*(int *)pIVar9 + 0x28))
                               (pIVar9,IID_IPhysicsNode,IID_IPhysicsNode,uVar5);
  pIVar8 = (ICompositeObject *)0x0;
  if (param_2 != (IObject *)0x0) {
    pIVar8 = (ICompositeObject *)
             (**(code **)(*(int *)param_2 + 8))(param_2,IID_ICompositeObject,uVar5,uVar5);
  }
  pIVar9 = (IObject *)0x0;
  pIVar18 = param_2;
  if (pIVar8 != (ICompositeObject *)0x0) {
    pIVar9 = (IObject *)getRootParent(pIVar8);
    pIVar18 = pIVar9;
  }
  uVar5 = IID_IPhysicsNode;
  local_1d0 = (int *)(**(code **)(*(int *)pIVar18 + 0x28))
                               (pIVar18,IID_IPhysicsNode,IID_IPhysicsNode,pIVar9);
  local_1d4 = (**(code **)(*(int *)param_2 + 0x28))(param_2,IID_IPhysicsNode,IID_IPhysicsNode);
  local_8c = 0.0;
  local_88 = 0.0;
  local_84 = 0.0;
  local_7c = 0.0;
  local_78 = 0.0;
  local_74 = 0.0;
  local_6c = 0.0;
  local_68 = 0.0;
  local_64 = 0.0;
  local_5c = 0.0;
  local_58 = 0.0;
  local_54 = 0.0;
  if (local_1cc == (int *)0x0) {
    local_8c = 0.0;
    local_88 = 0.0;
    local_84 = 0.0;
    local_7c = 0.0;
    local_78 = 0.0;
    local_74 = 0.0;
    pfVar10 = (float *)(**(code **)(*local_1d0 + 0x38))(local_1d0);
    local_6c = *pfVar10;
    local_68 = pfVar10[1];
    local_64 = pfVar10[2];
    puVar11 = (undefined4 *)(**(code **)(*local_1d0 + 0x3c))(local_1d0);
    local_5c = (float)*puVar11;
    local_58 = (float)puVar11[1];
    local_54 = (float)puVar11[2];
    local_1d8 = 0.0;
    local_1dc = 1.0;
  }
  else {
    pfVar10 = (float *)(**(code **)(*local_1cc + 0x38))(local_1cc);
    local_8c = *pfVar10;
    local_88 = pfVar10[1];
    local_84 = pfVar10[2];
    pfVar10 = (float *)(**(code **)(*local_1cc + 0x3c))(local_1cc);
    local_7c = *pfVar10;
    local_78 = pfVar10[1];
    local_74 = pfVar10[2];
    if ((local_1d4 == 0) || (local_1d0 == (int *)0x0)) {
      local_1d8 = 1.0;
      local_6c = 0.0;
      local_68 = 0.0;
      local_64 = 0.0;
      local_5c = 0.0;
      local_58 = 0.0;
      local_54 = 0.0;
    }
    else {
      pfVar10 = (float *)(**(code **)(*local_1d0 + 0x38))(local_1d0);
      local_6c = *pfVar10;
      local_68 = pfVar10[1];
      local_64 = pfVar10[2];
      puVar11 = (undefined4 *)(**(code **)(*local_1d0 + 0x3c))(local_1d0);
      local_5c = (float)*puVar11;
      local_58 = (float)puVar11[1];
      local_54 = (float)puVar11[2];
      lVar20 = (longdouble)(**(code **)(*local_1d0 + 0xa0))(local_1d0);
      local_1d8 = (float)lVar20;
      lVar20 = (longdouble)(**(code **)(*local_1cc + 0xa0))(local_1cc);
      local_1e0 = (float)lVar20;
      lVar21 = (longdouble)(**(code **)(*local_1d0 + 0xa0))(local_1d0);
      lVar20 = (longdouble)1;
      lVar21 = (longdouble)local_1d8 / (lVar21 + (longdouble)local_1e0);
      local_1d8 = (float)lVar21;
      local_1dc = -(float)(lVar20 - lVar21);
      if (local_1d8 <= _DAT_086859cc) {
        if (local_1d8 < _DAT_08674ba8) {
          local_1dc = (float)lVar20;
          local_1d8 = 0.0;
        }
        goto LAB_08260a14;
      }
      local_1d8 = (float)lVar20;
    }
    local_1dc = 0.0;
  }
LAB_08260a14:
  local_1d8 = local_1d8 * param_4;
  local_1dc = local_1dc * param_4;
  local_1e4 = (int *)(**(code **)(*(int *)param_2 + 0x28))
                               (param_2,IID_IResponsePhysics,IID_IResponsePhysics,uVar5);
  local_1e8 = (**(code **)(*(int *)param_2 + 0x40))(param_2);
  pfVar10 = (float *)(**(code **)(*(int *)param_1 + 0x40))(param_1);
  local_48 = local_88 - local_68;
  local_4c = local_8c - local_6c;
  local_44 = local_84 - local_64;
  local_19c = local_4c * param_3;
  local_198 = local_48 * param_3;
  local_194 = local_44 * param_3;
  local_18c = local_19c;
  local_188 = local_198;
  local_184 = local_194;
  pIVar8 = (ICompositeObject *)(**(code **)(*(int *)param_1 + 8))(param_1,IID_ICompositeObject);
  pIVar9 = param_1;
  if (pIVar8 != (ICompositeObject *)0x0) {
    pIVar9 = (IObject *)getRootParent(pIVar8);
  }
  pfVar12 = (float *)(**(code **)(*(int *)pIVar9 + 0x38))(pIVar9);
  pfVar13 = (float *)(**(code **)(*(int *)param_1 + 0x38))(param_1);
  local_18c = *pfVar13 - *pfVar12;
  local_188 = pfVar13[1] - pfVar12[1];
  local_184 = pfVar13[2] - pfVar12[2];
  local_19c = local_18c + local_19c;
  local_198 = local_188 + local_198;
  local_194 = local_184 + local_194;
  local_4c = local_18c;
  local_48 = local_188;
  local_44 = local_184;
  pfVar12 = (float *)(**(code **)(*(int *)param_1 + 0x38))(param_1);
  local_18c = *pfVar12 - local_19c;
  local_188 = pfVar12[1] - local_198;
  local_1a0 = 1;
  local_184 = pfVar12[2] - local_194;
  local_4c = 0.0;
  local_48 = 0.0;
  local_44 = 0.0;
  local_3c = 0.0;
  local_38 = 0.0;
  local_34 = 0.0;
  local_2c = 0.0;
  local_28 = 0.0;
  local_24 = 0.0;
  local_1ec = (**(code **)(*local_1c4 + 0x18))(local_1c4);
  if (local_1ec != 0) {
    if (local_1ec < 4) {
      local_1ec = 1;
    }
    iVar7 = 0;
    local_1f0 = *(int *)(param_1 + 0x60);
    if (0 < local_1ec) {
      do {
        iVar14 = *local_1c4;
        *(int **)((int)pfVar16 + -0x10) = local_1c4;
        pcVar4 = *(code **)(iVar14 + 0x1c);
        *(undefined4 *)((int)pfVar16 + -0x14) = 0x8260c54;
        iVar14 = (*pcVar4)();
        pfVar12 = (float *)(iVar14 + iVar7 * 0x10);
        fVar1 = *pfVar12;
        fVar2 = pfVar12[1];
        fVar3 = pfVar12[2];
        local_3c = pfVar10[8] * fVar3 + *pfVar10 * fVar1 + pfVar10[4] * fVar2;
        local_38 = pfVar10[1] * fVar1 + pfVar10[5] * fVar2 + pfVar10[9] * fVar3;
        local_17c = local_3c + local_19c;
        local_178 = local_38 + local_198;
        local_34 = fVar3 * pfVar10[10] + pfVar10[2] * fVar1 + fVar2 * pfVar10[6];
        local_174 = local_34 + local_194;
        local_15c = local_18c;
        local_158 = local_188;
        local_154 = local_184;
        iVar14 = *local_1c8;
        *(int **)((int)pfVar16 + -8) = &local_1a0;
        *(float **)((int)pfVar16 + -0xc) = &local_1a4;
        *(float **)((int)pfVar16 + -0x10) = &local_1a8;
        *(undefined1 **)((int)pfVar16 + -0x14) = local_1ac;
        *(float **)((int)pfVar16 + -0x18) = &local_2c;
        *(float **)((int)pfVar16 + -0x1c) = &local_4c;
        *(float **)((int)pfVar16 + -0x20) = &local_17c;
        *(float **)((int)pfVar16 + -0x24) = &local_15c;
        *(undefined4 *)((int)pfVar16 + -0x28) = local_1e8;
        *(undefined4 *)((int)pfVar16 + -0x2c) = 0;
        *(int **)((int)pfVar16 + -0x30) = local_1c8;
        pcVar4 = *(code **)(iVar14 + 0xc);
        *(undefined4 *)((int)pfVar16 + -0x34) = 0x8260d77;
        local_16c = local_17c;
        local_168 = local_178;
        local_164 = local_174;
        cVar6 = (*pcVar4)();
        puVar19 = (undefined1 *)pfVar16;
        if ((cVar6 != '\0') && ((local_1a0 != 0x5a || (local_1b0 != CID_ProjectileTemplate)))) {
          iVar14 = *local_1c4;
          *(int **)((int)pfVar16 + -0x10) = local_1c4;
          pcVar4 = *(code **)(iVar14 + 0x1c);
          *(undefined4 *)((int)pfVar16 + -0x14) = 0x8260d9e;
          iVar14 = (*pcVar4)();
          uVar15 = (uint)*(ushort *)(iVar14 + 0xc + iVar7 * 0x10);
          local_11c = local_2c;
          local_118 = local_28;
          local_114 = local_24;
          iVar14 = *local_1cc;
          *(float **)((int)pfVar16 + -8) = &local_11c;
          *(int **)((int)pfVar16 + -0xc) = local_1cc;
          *(float **)((int)pfVar16 + -0x10) = &local_12c;
          pcVar4 = *(code **)(iVar14 + 0x74);
          *(undefined4 *)((int)pfVar16 + -0x14) = 0x8260de9;
          (*pcVar4)();
          local_fc = local_2c;
          local_f8 = local_28;
          local_f4 = local_24;
          iVar14 = *local_1d0;
          *(float **)((int)pfVar16 + -0xc) = &local_fc;
          *(int **)((int)pfVar16 + -0x10) = local_1d0;
          *(float **)((int)pfVar16 + -0x14) = &local_10c;
          pcVar4 = *(code **)(iVar14 + 0x74);
          *(undefined4 *)((int)pfVar16 + -0x18) = 0x8260e26;
          (*pcVar4)();
          local_14c = local_12c - local_10c;
          local_148 = local_128 - local_108;
          local_144 = local_124 - local_104;
          local_13c = local_14c;
          local_138 = local_148;
          local_134 = local_144;
          if (_DAT_08665fa0 < local_144 * local_144 + local_148 * local_148 + local_14c * local_14c)
          {
            iVar14 = *(int *)param_1;
            *(IObject **)((int)pfVar16 + -0x18) = param_1;
            pcVar4 = *(code **)(iVar14 + 0x38);
            *(undefined4 *)((int)pfVar16 + -0x1c) = 0x8261272;
            pfVar12 = (float *)(*pcVar4)();
            local_11c = local_2c - *pfVar12;
            local_118 = local_28 - pfVar12[1];
            local_114 = local_24 - pfVar12[2];
            iVar14 = *(int *)param_1;
            *(int *)((int)pfVar16 + -0x10) = local_1a0;
            *(uint *)((int)pfVar16 + -0x14) = uVar15;
            *(float **)((int)pfVar16 + -0x18) = &local_fc;
            *(float **)((int)pfVar16 + -0x1c) = &local_4c;
            *(float **)((int)pfVar16 + -0x20) = &local_14c;
            *(IObject **)((int)pfVar16 + -0x24) = param_2;
            *(IObject **)((int)pfVar16 + -0x28) = param_1;
            pcVar4 = *(code **)(iVar14 + 0x58);
            *(undefined4 *)((int)pfVar16 + -0x2c) = 0x82612fe;
            local_10c = local_11c;
            local_108 = local_118;
            local_104 = local_114;
            local_fc = local_11c;
            local_f8 = local_118;
            local_f4 = local_114;
            cVar6 = (*pcVar4)();
            puVar19 = (undefined1 *)((int)pfVar16 + -8);
            if (cVar6 == '\x01') {
              iVar14 = *(int *)param_2;
              *(IObject **)((int)pfVar16 + -0x18) = param_2;
              pcVar4 = *(code **)(iVar14 + 0x38);
              *(undefined4 *)((int)pfVar16 + -0x1c) = 0x8261315;
              pfVar12 = (float *)(*pcVar4)();
              local_12c = -local_14c;
              local_128 = -local_148;
              local_10c = local_2c - *pfVar12;
              local_108 = local_28 - pfVar12[1];
              local_104 = local_24 - pfVar12[2];
              local_124 = -local_144;
              iVar14 = *(int *)param_2;
              *(uint *)((int)pfVar16 + -0x10) = uVar15;
              *(int *)((int)pfVar16 + -0x14) = local_1a0;
              *(float **)((int)pfVar16 + -0x18) = &local_fc;
              *(float **)((int)pfVar16 + -0x1c) = &local_4c;
              *(float **)((int)pfVar16 + -0x20) = &local_11c;
              *(IObject **)((int)pfVar16 + -0x24) = param_1;
              *(IObject **)((int)pfVar16 + -0x28) = param_2;
              pcVar4 = *(code **)(iVar14 + 0x58);
              *(undefined4 *)((int)pfVar16 + -0x2c) = 0x82613f4;
              local_11c = local_12c;
              local_118 = local_128;
              local_114 = local_124;
              local_fc = local_10c;
              local_f8 = local_108;
              local_f4 = local_104;
              cVar6 = (*pcVar4)();
              puVar19 = (undefined1 *)((int)pfVar16 + -8);
              if (cVar6 == '\x01') goto LAB_08260ec2;
            }
          }
          else {
LAB_08260ec2:
            local_1f4 = local_1a8;
            if ((local_1b0 == CID_BFSoldierTemplate) && (iVar7 != 0)) {
              local_f8 = local_188 - local_28;
              local_f4 = local_184 - local_24;
              local_fc = local_18c - local_2c;
              if (_DAT_08683f28 <= ABS(local_f8 + local_198)) {
                local_1f4 = local_1a4;
                local_48 = local_f8;
              }
              else {
                local_48 = 0.0;
              }
              fVar1 = local_f4 * local_f4 + local_fc * local_fc + local_48 * local_48;
              local_4c = local_fc;
              local_44 = local_f4;
              if (_DAT_08665f9c <= ABS(fVar1 - 1.0)) {
                if (_DAT_08665f9c <= ABS(fVar1)) {
                  local_44 = 1.0 / SQRT(fVar1);
                  local_4c = local_fc * local_44;
                  local_48 = local_48 * local_44;
                  local_44 = local_44 * local_f4;
                }
                else {
                  local_4c = 0.0;
                  local_48 = 0.0;
                  local_44 = 0.0;
                }
              }
            }
            if ((local_1f0 != 0) &&
               ((byte)(local_1d8 < 0.0 | (byte)((ushort)((ushort)NAN(local_1d8) << 10) >> 8) |
                      (byte)((ushort)((ushort)(local_1d8 == 0.0) << 0xe) >> 8)) != 0x40)) {
              local_10c = local_1d8 * local_14c;
              local_108 = local_1d8 * local_148;
              local_104 = local_1d8 * local_144;
              iVar14 = *(int *)param_1;
              *(IObject **)((int)pfVar16 + -0x18) = param_1;
              pcVar4 = *(code **)(iVar14 + 0x38);
              *(undefined4 *)((int)pfVar16 + -0x1c) = 0x82610b3;
              local_fc = local_10c;
              local_f8 = local_108;
              local_f4 = local_104;
              pfVar12 = (float *)(*pcVar4)();
              local_13c = local_2c - *pfVar12;
              local_138 = local_28 - pfVar12[1];
              local_134 = local_24 - pfVar12[2];
              iVar14 = *local_1c0;
              *(int *)((int)pfVar16 + -0x10) = local_1a0;
              *(uint *)((int)pfVar16 + -0x14) = uVar15;
              *(float *)((int)pfVar16 + -0x18) = local_1f4 * local_1d8;
              *(float **)((int)pfVar16 + -0x1c) = &local_4c;
              *(float **)((int)pfVar16 + -0x20) = &local_fc;
              *(float **)((int)pfVar16 + -0x24) = &local_11c;
              *(int **)((int)pfVar16 + -0x28) = local_1c0;
              pcVar4 = *(code **)(iVar14 + 0x18);
              *(undefined4 *)((int)pfVar16 + -0x2c) = 0x8261153;
              local_12c = local_13c;
              local_128 = local_138;
              local_124 = local_134;
              local_11c = local_13c;
              local_118 = local_138;
              local_114 = local_134;
              (*pcVar4)();
            }
            puVar19 = (undefined1 *)((int)pfVar16 + -8);
            if ((local_1d4 != 0) &&
               (puVar19 = (undefined1 *)((int)pfVar16 + -8),
               (byte)(local_1dc < 0.0 | (byte)((ushort)((ushort)NAN(local_1dc) << 10) >> 8) |
                     (byte)((ushort)((ushort)(local_1dc == 0.0) << 0xe) >> 8)) != 0x40)) {
              local_10c = local_1dc * local_14c;
              local_108 = local_1dc * local_148;
              local_104 = local_1dc * local_144;
              iVar14 = *(int *)param_2;
              *(IObject **)((int)pfVar16 + -0x18) = param_2;
              pcVar4 = *(code **)(iVar14 + 0x38);
              *(undefined4 *)((int)pfVar16 + -0x1c) = 0x8260fa1;
              local_fc = local_10c;
              local_f8 = local_108;
              local_f4 = local_104;
              pfVar12 = (float *)(*pcVar4)();
              local_13c = local_2c - *pfVar12;
              local_138 = local_28 - pfVar12[1];
              local_134 = local_24 - pfVar12[2];
              iVar14 = *local_1e4;
              *(int *)((int)pfVar16 + -0x10) = local_1a0;
              local_1f4 = local_1f4 * local_1dc;
              *(uint *)((int)pfVar16 + -0x14) = uVar15;
              *(float *)((int)pfVar16 + -0x18) = local_1f4;
              *(float **)((int)pfVar16 + -0x1c) = &local_4c;
              *(float **)((int)pfVar16 + -0x20) = &local_fc;
              *(float **)((int)pfVar16 + -0x24) = &local_11c;
              *(int **)((int)pfVar16 + -0x28) = local_1e4;
              pcVar4 = *(code **)(iVar14 + 0x18);
              *(undefined4 *)((int)pfVar16 + -0x2c) = 0x8261047;
              local_12c = local_13c;
              local_128 = local_138;
              local_124 = local_134;
              local_11c = local_13c;
              local_118 = local_138;
              local_114 = local_134;
              (*pcVar4)();
              puVar19 = (undefined1 *)((int)pfVar16 + -8);
            }
          }
        }
        iVar7 = iVar7 + 1;
        pfVar16 = (float *)puVar19;
      } while (iVar7 < local_1ec);
    }
  }
  return;
}

