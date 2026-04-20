// Original: execute
// Cleaned: execute
// Address: 0x08629EF0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::EntryTankMoveTo::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*, bool&,
   bool&) */

undefined4 __thiscall
dice::bf::ai::EntryTankMoveTo::execute
          (EntryTankMoveTo *this,BotScript *param_1,Bot *param_2,bool *param_3,bool *param_4)

{
  float fVar1;
  PlayerInput *pPVar2;
  uint uVar3;
  int *piVar4;
  char cVar5;
  bool bVar6;
  uint uVar7;
  undefined4 *puVar8;
  AIObjectPhysical *this_00;
  Pos3 *pPVar9;
  float *pfVar10;
  int iVar11;
  float fVar12;
  bool extraout_DL;
  Information *pIVar13;
  IPIControlInfo *pIVar14;
  longdouble lVar15;
  longdouble lVar16;
  Pos2 *pPVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  IPIPhysical *local_1a4;
  IPIMobile *local_1a0;
  float local_19c;
  float local_198;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  undefined4 local_174;
  undefined4 local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  undefined1 local_14c [8];
  float local_144;
  
  uVar3 = checkpointPassed(char*,int)::mask;
  uVar7 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar7;
  *(char **)(codeCheckpointsStr + uVar7 * 4) = "AIPlanInterpreter/EntryTankMoveTo.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar7 * 4) = 0x4a;
  local_164 = 0.0;
  local_160 = 0.0;
  local_16c = 0.0;
  local_168 = 0.0;
  local_174 = 0;
  local_170 = 0;
  local_17c = 0.0;
  local_178 = 0.0;
  puVar8 = (undefined4 *)BAPAMoveTo::getBreakCondition((BAPAMoveTo *)param_1);
  cVar5 = (**(code **)*puVar8)(puVar8,param_2);
  piVar4 = informationManager;
  if (cVar5 == '\0') {
    *param_4 = false;
    uVar7 = (**(code **)(*(int *)param_2 + 0xd0))(param_2);
    if (((uVar7 & 0xffff) == 0) ||
       (iVar11 = *piVar4 + (uVar7 & 0xffff) * 8, (uint)*(ushort *)(iVar11 + -2) != uVar7 >> 0x10)) {
      pIVar13 = (Information *)0x0;
    }
    else {
      pIVar13 = *(Information **)(iVar11 + -8);
    }
    if (pIVar13 == (Information *)0x0) {
      *param_4 = true;
      *param_3 = false;
      return 1;
    }
    this_00 = (AIObjectPhysical *)
              (**(code **)(**(int **)(pIVar13 + 0x20) + 0x98))
                        (*(int **)(pIVar13 + 0x20),1,uVar3,uVar3);
    cVar5 = AIObjectPhysical::hasPhysicsEnabled(this_00);
    if (cVar5 == '\0') {
      iVar11 = (**(code **)(*(int *)pIVar13 + 0x30))(pIVar13);
      AIObjectPhysical::enablePhysics(this_00,iVar11);
    }
    local_1a0 = (IPIMobile *)0x0;
    if (pIVar13 != (Information *)0xffffffdc) {
      local_1a0 = *(IPIMobile **)(pIVar13 + 0x2c);
    }
    pIVar14 = (IPIControlInfo *)0x0;
    if (pIVar13 != (Information *)0xffffffdc) {
      pIVar14 = *(IPIControlInfo **)(pIVar13 + 0x38);
    }
    local_1a4 = (IPIPhysical *)0x0;
    if (pIVar13 != (Information *)0xffffffdc) {
      local_1a4 = *(IPIPhysical **)(pIVar13 + 0x24);
    }
    if (((local_1a0 == (IPIMobile *)0x0) || (pIVar14 == (IPIControlInfo *)0x0)) ||
       (local_1a4 == (IPIPhysical *)0x0)) {
      *param_4 = true;
      *param_3 = false;
      return 1;
    }
    pPVar17 = (Pos2 *)&local_164;
    pPVar9 = (Pos3 *)(**(code **)(*(int *)pIVar13 + 0x1c))(pIVar13,pPVar17,local_1a4,local_1a4);
    ref2::pos3ToPos2XZ(pPVar9,pPVar17);
    (**(code **)(*(int *)param_1 + 0x34))(param_1,param_2,0);
    pfVar10 = (float *)(**(code **)(*(int *)param_1 + 0x24))(param_1,param_3);
    local_178 = pfVar10[1];
    local_17c = *pfVar10;
    if (*param_3 != false) {
      local_184 = local_17c - local_164;
      local_180 = local_178 - local_160;
      fVar1 = local_184 * local_184;
      fVar12 = local_180 * local_180;
      local_16c = local_184;
      local_168 = local_180;
      local_15c = local_184;
      local_158 = local_180;
      lVar15 = (longdouble)(**(code **)(*(int *)param_1 + 0x28))(param_1);
      lVar16 = (longdouble)SQRT(fVar12 + fVar1);
      if (lVar16 < lVar15) {
        uVar20 = 0;
        uVar19 = 0;
        uVar18 = 1;
        bVar6 = (bool)TankControl::resetControls
                                (*(PlayerInput **)(param_2 + 4),extraout_DL,
                                 SUB41(*(PlayerInput **)(param_2 + 4),0),true);
        *param_3 = bVar6;
        bVar6 = (bool)(**(code **)(*(int *)param_2 + 0x118))(param_2,uVar18,uVar19,uVar20);
        *param_4 = bVar6;
        return 1;
      }
      lVar16 = (longdouble)1 / lVar16;
      local_16c = (float)((longdouble)local_16c * lVar16);
      local_168 = (float)(lVar16 * (longdouble)local_168);
      bVar6 = (bool)CommonControls::actionStatusDecision
                              (param_2,pIVar13,(Vec2 *)&local_16c,(BAPAMoveTo *)param_1,&local_190,
                               &local_18c,&local_188);
      *param_3 = bVar6;
      if (bVar6 == false) {
        return 1;
      }
      iVar11 = (**(code **)(**(int **)(*(int *)(local_1a0 + 4) + 0x20) + 0x98))
                         (*(int **)(*(int *)(local_1a0 + 4) + 0x20),2,param_3,param_3);
      fVar1 = *(float *)(*(int *)(iVar11 + 0x14) + 8);
      pPVar2 = *(PlayerInput **)(param_2 + 4);
      cVar5 = (**(code **)(*(int *)param_1 + 0x2c))(param_1);
      if (cVar5 == '\0') {
        fVar12 = 30.0;
      }
      else {
        fVar12 = 60.0;
      }
      bVar6 = (bool)TankControl::controlTowardsDirection
                              (pIVar13,pIVar14,local_1a0,local_1a4,pPVar2,(Vec2 *)&local_16c,fVar1,
                               local_190,local_18c,local_188,fVar12);
      *param_3 = bVar6;
      (**(code **)(*(int *)pIVar13 + 0x2c))(&local_15c,pIVar13);
      local_19c = local_15c;
      (**(code **)(*(int *)pIVar13 + 0x2c))(local_14c,pIVar13);
      local_198 = local_144;
      fVar1 = local_19c * local_19c + local_144 * local_144;
      if (_DAT_08665f9c <= ABS(fVar1 - 1.0)) {
        if (_DAT_0867850c <= ABS(fVar1)) {
          local_19c = local_19c * (1.0 / SQRT(fVar1));
          local_198 = (1.0 / SQRT(fVar1)) * local_144;
        }
        else {
          local_19c = 0.0;
          local_198 = 0.0;
        }
      }
      *(float *)(param_1 + 0x58) = local_19c;
      *(float *)(param_1 + 0x5c) = local_198;
      lVar15 = (longdouble)(**(code **)(*(int *)local_1a0 + 0x1c))(local_1a0);
      *(float *)(param_1 + 0x54) = (float)lVar15;
      return 1;
    }
  }
  else {
    *param_4 = true;
    param_4 = param_3;
  }
  *param_4 = true;
  return 1;
}

