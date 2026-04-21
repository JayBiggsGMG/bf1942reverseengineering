// Original: execute
// Cleaned: execute
// Address: 0x0862B740


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::EntryTankMoveToObject::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*, bool&,
   bool&) */

undefined4 __thiscall
dice::bf::ai::EntryTankMoveToObject::execute
          (EntryTankMoveToObject *this,BotScript *param_1,Bot *param_2,bool *param_3,bool *param_4)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  AIObjectPhysical *this_00;
  Pos3 *pPVar7;
  float *pfVar8;
  float *pfVar9;
  undefined2 extraout_var;
  int iVar10;
  undefined4 uVar11;
  bool extraout_DL;
  Information *pIVar12;
  ushort uVar13;
  longdouble lVar14;
  longdouble lVar15;
  Pos2 *pPVar16;
  int *local_1a4;
  IPIPhysical *local_1a0;
  IPIControlInfo *local_19c;
  IPIMobile *local_198;
  float local_194;
  float local_190;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_14c;
  float local_148;
  float local_144;
  
  uVar6 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar6;
  *(char **)(codeCheckpointsStr + uVar6 * 4) = "AIPlanInterpreter/EntryTankMoveToObject.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar6 * 4) = 0x4b;
  local_164 = 0.0;
  local_160 = 0.0;
  local_16c = 0.0;
  local_168 = 0.0;
  local_174 = 0.0;
  local_170 = 0.0;
  cVar4 = (**(code **)**(undefined4 **)(param_1 + 0x4c))(*(undefined4 **)(param_1 + 0x4c),param_2);
  piVar3 = informationManager;
  if (cVar4 == '\0') {
    *param_4 = false;
    uVar6 = (**(code **)(*(int *)param_2 + 0xd0))(param_2);
    if (((uVar6 & 0xffff) == 0) ||
       (iVar10 = *piVar3 + (uVar6 & 0xffff) * 8, (uint)*(ushort *)(iVar10 + -2) != uVar6 >> 0x10)) {
      pIVar12 = (Information *)0x0;
    }
    else {
      pIVar12 = *(Information **)(iVar10 + -8);
    }
    local_198 = (IPIMobile *)0x0;
    if (pIVar12 != (Information *)0xffffffdc) {
      local_198 = *(IPIMobile **)(pIVar12 + 0x2c);
    }
    local_19c = (IPIControlInfo *)0x0;
    if (pIVar12 != (Information *)0xffffffdc) {
      local_19c = *(IPIControlInfo **)(pIVar12 + 0x38);
    }
    local_1a0 = (IPIPhysical *)0x0;
    if (pIVar12 != (Information *)0xffffffdc) {
      local_1a0 = *(IPIPhysical **)(pIVar12 + 0x24);
    }
    if ((((pIVar12 == (Information *)0x0) || (local_198 == (IPIMobile *)0x0)) ||
        (local_19c == (IPIControlInfo *)0x0)) || (local_1a0 == (IPIPhysical *)0x0)) {
      *param_4 = true;
      *param_3 = false;
    }
    else {
      this_00 = (AIObjectPhysical *)
                (**(code **)(**(int **)(pIVar12 + 0x20) + 0x98))
                          (*(int **)(pIVar12 + 0x20),1,piVar3,piVar3);
      cVar4 = AIObjectPhysical::hasPhysicsEnabled(this_00);
      if (cVar4 == '\0') {
        iVar10 = (**(code **)(*(int *)pIVar12 + 0x30))(pIVar12);
        AIObjectPhysical::enablePhysics(this_00,iVar10);
      }
      uVar6 = *(uint *)(param_1 + 100) & 0xffff;
      if ((uVar6 == 0) ||
         (iVar10 = *informationManager + uVar6 * 8,
         (uint)*(ushort *)(iVar10 + -2) != *(uint *)(param_1 + 100) >> 0x10)) {
        local_1a4 = (int *)0x0;
      }
      else {
        local_1a4 = *(int **)(iVar10 + -8);
      }
      if (local_1a4 == (int *)0x0) {
        *param_4 = true;
        *param_3 = false;
      }
      else {
        pPVar16 = (Pos2 *)&local_164;
        pPVar7 = (Pos3 *)(**(code **)(*(int *)pIVar12 + 0x1c))(pIVar12,pPVar16,local_1a4,local_1a4);
        ref2::pos3ToPos2XZ(pPVar7,pPVar16);
        (**(code **)(*(int *)param_1 + 0x34))(param_1,param_2,0);
        pfVar8 = (float *)(**(code **)(*(int *)param_1 + 0x24))(param_1,param_3);
        local_168 = pfVar8[1];
        local_16c = *pfVar8;
        if (*param_3 == false) {
          *param_4 = true;
        }
        else {
          pfVar8 = (float *)(**(code **)(*(int *)pIVar12 + 0x1c))(pIVar12);
          pfVar9 = (float *)(**(code **)(*local_1a4 + 0x1c))(local_1a4);
          local_14c = *pfVar9 - *pfVar8;
          local_148 = pfVar9[1] - pfVar8[1];
          local_154 = pfVar9[2] - pfVar8[2];
          local_17c = local_16c - local_164;
          local_178 = local_168 - local_160;
          fVar1 = local_17c * local_17c;
          fVar2 = local_178 * local_178;
          local_174 = local_17c;
          local_170 = local_178;
          local_15c = local_17c;
          local_158 = local_178;
          local_144 = local_154;
          lVar14 = (longdouble)(**(code **)(*(int *)param_1 + 0x28))(param_1);
          lVar15 = (longdouble)SQRT(fVar2 + fVar1);
          uVar13 = (ushort)(lVar14 < lVar15) << 8 | (ushort)(NAN(lVar14) || NAN(lVar15)) << 10 |
                   (ushort)(lVar14 == lVar15) << 0xe;
          if ((char)(uVar13 >> 8) == '\0') {
            bVar5 = (bool)TankControl::resetControls
                                    ((PlayerInput *)CONCAT22(extraout_var,uVar13),extraout_DL,
                                     SUB41(*(undefined4 *)(param_2 + 4),0),true);
            *param_3 = bVar5;
            *param_4 = false;
          }
          else {
            local_174 = (float)((longdouble)local_174 * ((longdouble)1 / lVar15));
            local_170 = (float)(((longdouble)1 / lVar15) * (longdouble)local_170);
            bVar5 = (bool)CommonControls::actionStatusDecision
                                    (param_2,pIVar12,(Vec2 *)&local_174,(BAPAMoveTo *)param_1,
                                     &local_188,&local_184,&local_180);
            *param_3 = bVar5;
            if (bVar5 != false) {
              iVar10 = (**(code **)(**(int **)(*(int *)(local_198 + 4) + 0x20) + 0x98))
                                 (*(int **)(*(int *)(local_198 + 4) + 0x20),2,param_3,param_3);
              uVar11 = TankControl::controlTowardsDirection
                                 (pIVar12,local_19c,local_198,local_1a0,
                                  *(PlayerInput **)(param_2 + 4),(Vec2 *)&local_174,
                                  *(float *)(*(int *)(iVar10 + 0x14) + 8),local_188,local_184,
                                  local_180,30.0);
              *param_3 = SUB41(uVar11,0);
              if (SUB41(uVar11,0) != false) {
                (**(code **)(*(int *)pIVar12 + 0x2c))(&local_15c,pIVar12,uVar11,uVar11);
                local_194 = local_15c;
                (**(code **)(*(int *)pIVar12 + 0x2c))(&local_14c,pIVar12);
                local_190 = local_144;
                fVar1 = local_194 * local_194 + local_144 * local_144;
                if (_DAT_08665f9c <= ABS(fVar1 - 1.0)) {
                  if (_DAT_0867850c <= ABS(fVar1)) {
                    local_194 = local_194 * (1.0 / SQRT(fVar1));
                    local_190 = (1.0 / SQRT(fVar1)) * local_144;
                  }
                  else {
                    local_194 = 0.0;
                    local_190 = 0.0;
                  }
                }
                *(float *)(param_1 + 0x58) = local_194;
                *(float *)(param_1 + 0x5c) = local_190;
                lVar14 = (longdouble)(**(code **)(*(int *)local_198 + 0x1c))(local_198);
                *(float *)(param_1 + 0x54) = (float)lVar14;
              }
            }
          }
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

