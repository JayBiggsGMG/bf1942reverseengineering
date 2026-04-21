// Original: execute
// Cleaned: execute
// Address: 0x0862C060


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::EntryTankTurnTo::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*, bool&,
   bool&) */

undefined4 __thiscall
dice::bf::ai::EntryTankTurnTo::execute
          (EntryTankTurnTo *this,BotScript *param_1,Bot *param_2,bool *param_3,bool *param_4)

{
  float fVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  AIObjectPhysical *this_00;
  int iVar5;
  Pos3 *pPVar6;
  float *pfVar7;
  BaseVector2<float,dice::ref2::VectorTraits2<float>> *pBVar8;
  undefined4 *puVar9;
  undefined4 extraout_ECX;
  float fVar10;
  Information *pIVar11;
  longdouble lVar12;
  float fVar13;
  Vec2 *pVVar14;
  Pos2 *pPVar15;
  undefined4 uVar16;
  PlayerInput *pPVar17;
  undefined4 uVar18;
  IPIControlInfo *local_19c;
  IPIMobile *local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  uVar4 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar4;
  *(char **)(codeCheckpointsStr + uVar4 * 4) = "AIPlanInterpreter/EntryTankTurnTo.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar4 * 4) = 0x4a;
  local_174 = 0;
  local_170 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_17c = 0;
  local_178 = 0;
  cVar3 = (**(code **)**(undefined4 **)(param_1 + 0x14))(*(undefined4 **)(param_1 + 0x14),param_2);
  if (cVar3 == '\0') {
    *param_4 = false;
    piVar2 = informationManager;
    uVar4 = (**(code **)(*(int *)param_2 + 0xd0))(param_2);
    if (((uVar4 & 0xffff) == 0) ||
       (iVar5 = *piVar2 + (uVar4 & 0xffff) * 8, (uint)*(ushort *)(iVar5 + -2) != uVar4 >> 0x10)) {
      pIVar11 = (Information *)0x0;
    }
    else {
      pIVar11 = *(Information **)(iVar5 + -8);
    }
    if (pIVar11 == (Information *)0x0) {
      *param_4 = true;
      *param_3 = false;
    }
    else {
      this_00 = (AIObjectPhysical *)
                (**(code **)(**(int **)(pIVar11 + 0x20) + 0x98))(*(int **)(pIVar11 + 0x20),1);
      cVar3 = AIObjectPhysical::hasPhysicsEnabled(this_00);
      if (cVar3 == '\0') {
        iVar5 = (**(code **)(*(int *)pIVar11 + 0x30))(pIVar11);
        AIObjectPhysical::enablePhysics(this_00,iVar5);
      }
      local_198 = (IPIMobile *)0x0;
      if (pIVar11 != (Information *)0xffffffdc) {
        local_198 = *(IPIMobile **)(pIVar11 + 0x2c);
      }
      local_19c = (IPIControlInfo *)0x0;
      if (pIVar11 != (Information *)0xffffffdc) {
        local_19c = *(IPIControlInfo **)(pIVar11 + 0x38);
      }
      iVar5 = 0;
      if (pIVar11 != (Information *)0xffffffdc) {
        iVar5 = *(int *)(pIVar11 + 0x24);
      }
      if (((local_198 == (IPIMobile *)0x0) || (local_19c == (IPIControlInfo *)0x0)) || (iVar5 == 0))
      {
        *param_4 = true;
        *param_3 = false;
      }
      else {
        pPVar15 = (Pos2 *)&local_174;
        pPVar6 = (Pos3 *)(**(code **)(*(int *)pIVar11 + 0x1c))(pIVar11,pPVar15,iVar5,iVar5);
        ref2::pos3ToPos2XZ(pPVar6,pPVar15);
        (**(code **)(*(int *)param_1 + 0x1c))(&local_16c,param_1,param_3);
        local_2c = local_16c;
        local_28 = local_168;
        local_24 = local_164;
        if (*param_3 == false) {
          *param_4 = true;
        }
        else {
          pVVar14 = (Vec2 *)&local_184;
          local_184 = 0.0;
          local_180 = 0.0;
          local_18c = 0.0;
          local_188 = 0.0;
          local_194 = 0.0;
          local_190 = 0.0;
          uVar16 = extraout_ECX;
          uVar18 = extraout_ECX;
          pfVar7 = (float *)ref2::vec3ToVec2XZ((Vec3 *)&local_2c,pVVar14);
          fVar13 = *pfVar7;
          fVar10 = pfVar7[1];
          fVar1 = fVar10 * fVar10 + fVar13 * fVar13;
          if (_DAT_08665f9c <= ABS(fVar1 - 1.0)) {
            if (_DAT_0867850c <= ABS(fVar1)) {
              *pfVar7 = fVar13 * (1.0 / SQRT(fVar1));
              pfVar7[1] = fVar10 * (1.0 / SQRT(fVar1));
            }
            else {
              *pfVar7 = 0.0;
              pfVar7[1] = 0.0;
            }
          }
          iVar5 = (**(code **)(*(int *)pIVar11 + 0x28))(pIVar11,pVVar14,uVar16,uVar18);
          local_16c = *(undefined4 *)(iVar5 + 0x20);
          local_168 = *(undefined4 *)(iVar5 + 0x24);
          local_164 = *(undefined4 *)(iVar5 + 0x28);
          pBVar8 = (BaseVector2<float,dice::ref2::VectorTraits2<float>> *)
                   ref2::vec3ToVec2XZ((Vec3 *)&local_16c,(Vec2 *)&local_18c);
          ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::normalize(pBVar8);
          puVar9 = (undefined4 *)(**(code **)(*(int *)pIVar11 + 0x28))(pIVar11);
          local_16c = *puVar9;
          local_168 = puVar9[1];
          local_164 = puVar9[2];
          pBVar8 = (BaseVector2<float,dice::ref2::VectorTraits2<float>> *)
                   ref2::vec3ToVec2XZ((Vec3 *)&local_16c,(Vec2 *)&local_194);
          ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::normalize(pBVar8);
          fVar13 = local_190 * local_180 + local_194 * local_184;
          fVar10 = 1.0;
          if ((fVar13 <= 1.0) && (fVar10 = fVar13, fVar13 < _DAT_086648ec)) {
            fVar10 = _DAT_086648ec;
          }
          fVar13 = acosf(fVar10);
          fVar13 = fVar13 - _DAT_08674bbc;
          fVar10 = -1.5707964;
          if ((_DAT_086b89ac <= fVar13) && (fVar10 = fVar13, _DAT_08674bbc < fVar13)) {
            fVar10 = _DAT_08674bbc;
          }
          fVar13 = fVar10;
          if ((local_18c * local_184 + local_188 * local_180 < 0.0) &&
             (fVar13 = _DAT_08678f0c,
             (byte)(fVar10 < 0.0 | (byte)((ushort)((ushort)NAN(fVar10) << 10) >> 8) |
                   (byte)((ushort)((ushort)(fVar10 == 0.0) << 0xe) >> 8)) != 0x40)) {
            if (fVar10 <= 0.0) {
              fVar13 = 0.0;
              if (fVar10 < 0.0) {
                fVar13 = _DAT_086648ec;
              }
            }
            else {
              fVar13 = 1.0;
            }
            fVar13 = fVar10 + fVar13 * _DAT_08674bbc;
          }
          if (ABS(fVar13) <= *(float *)(param_1 + 0x18)) {
            param_3 = (bool *)0x0;
            pPVar17 = (PlayerInput *)0x0;
            local_19c = (IPIControlInfo *)0x1;
            TankControl::resetControls
                      (*(PlayerInput **)(param_2 + 4),SUB41(fVar10,0),
                       SUB41(*(PlayerInput **)(param_2 + 4),0),true);
          }
          else {
            pPVar17 = *(PlayerInput **)(param_2 + 4);
            TankControl::turnTowardsDirection
                      (fVar13,*(float *)(param_1 + 0x18),true,pIVar11,local_198,local_19c,pPVar17,
                       param_3);
          }
          iVar5 = (**(code **)(*(int *)pIVar11 + 0x28))(pIVar11,local_19c,pPVar17,param_3);
          local_16c = *(undefined4 *)(iVar5 + 0x20);
          local_168 = *(undefined4 *)(iVar5 + 0x24);
          local_164 = *(undefined4 *)(iVar5 + 0x28);
          *(undefined4 *)(param_1 + 0x30) = local_164;
          *(undefined4 *)(param_1 + 0x28) = local_16c;
          *(undefined4 *)(param_1 + 0x2c) = local_168;
          lVar12 = (longdouble)(**(code **)(*(int *)local_198 + 0x1c))(local_198);
          *(float *)(param_1 + 0x24) = (float)lVar12;
        }
      }
    }
  }
  else {
    *param_4 = true;
    *param_3 = true;
  }
  return 1;
}

