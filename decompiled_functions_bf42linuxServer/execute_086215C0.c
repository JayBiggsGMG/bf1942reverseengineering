// Original: execute
// Cleaned: execute
// Address: 0x086215C0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::EntryMoveToLight::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*, bool&,
   bool&) */

undefined4 __thiscall
dice::bf::ai::EntryMoveToLight::execute
          (EntryMoveToLight *this,BotScript *param_1,Bot *param_2,bool *param_3,bool *param_4)

{
  float fVar1;
  int *piVar2;
  float fVar3;
  char cVar4;
  uint uVar5;
  undefined4 *puVar6;
  AIObjectPhysical *this_00;
  int iVar7;
  float *pfVar8;
  undefined4 uVar9;
  MapPos *pMVar10;
  undefined4 extraout_ECX;
  float *pfVar11;
  longdouble lVar12;
  int *piVar13;
  int *piVar14;
  float fVar15;
  int *local_224;
  float local_220;
  float local_21c;
  undefined1 local_218 [4];
  float local_214;
  float local_210;
  undefined4 local_20c;
  undefined4 local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1dc;
  float local_1d8;
  undefined4 local_1d4;
  float local_9c;
  float local_98;
  float local_94;
  float local_8c;
  float local_88;
  float local_84;
  float local_7c;
  float local_78;
  float local_74;
  float local_6c;
  float local_68;
  float local_64;
  float local_5c [4];
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  uVar5 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar5;
  *(char **)(codeCheckpointsStr + uVar5 * 4) = "AIPlanInterpreter/EntryMoveToLight.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar5 * 4) = 0x4a;
  local_1f4 = 0.0;
  local_1f0 = 0.0;
  local_1fc = 0.0;
  local_1f8 = 0.0;
  local_7c = 0.0;
  local_78 = 0.0;
  local_74 = 0.0;
  local_8c = 0.0;
  local_88 = 0.0;
  local_84 = 0.0;
  local_9c = 0.0;
  local_98 = 0.0;
  local_94 = 0.0;
  local_204 = 0.0;
  local_200 = 0.0;
  local_20c = 0;
  local_208 = 0;
  puVar6 = (undefined4 *)BAPAMoveTo::getBreakCondition((BAPAMoveTo *)param_1);
  cVar4 = (**(code **)*puVar6)(puVar6,param_2);
  if (cVar4 == '\0') {
    *param_4 = false;
    piVar13 = informationManager;
    uVar5 = (**(code **)(*(int *)param_2 + 0xd0))(param_2);
    if (((uVar5 & 0xffff) == 0) ||
       (iVar7 = *piVar13 + (uVar5 & 0xffff) * 8, (uint)*(ushort *)(iVar7 + -2) != uVar5 >> 0x10)) {
      local_224 = (int *)0x0;
    }
    else {
      local_224 = *(int **)(iVar7 + -8);
    }
    if (local_224 == (int *)0x0) {
      *param_4 = true;
      *param_3 = false;
      return 1;
    }
    piVar14 = piVar13;
    this_00 = (AIObjectPhysical *)
              (**(code **)(*(int *)local_224[8] + 0x98))((int *)local_224[8],1,piVar13,piVar13);
    cVar4 = AIObjectPhysical::hasPhysicsEnabled(this_00);
    if (cVar4 != '\0') {
      iVar7 = (**(code **)(*local_224 + 0x30))(local_224);
      AIObjectPhysical::disablePhysics(this_00,iVar7);
    }
    iVar7 = (**(code **)(*(int *)param_2 + 0xfc))(param_2);
    if (iVar7 != 0) {
      pfVar8 = (float *)(**(code **)(*local_224 + 0x1c))(local_224);
      local_6c = *pfVar8;
      local_68 = pfVar8[1];
      local_64 = pfVar8[2];
      ref2::pos3ToPos2XZ((Pos3 *)&local_6c,(Pos2 *)&local_1f4);
      iVar7 = *(int *)param_2;
      uVar9 = (**(code **)(iVar7 + 0x100))(param_2);
      pMVar10 = (MapPos *)(**(code **)(iVar7 + 0x104))(param_2,uVar9);
      iVar7 = 0;
      ref2::mapPosToPos2XZ(pMVar10,(Pos2 *)&local_1fc);
      local_214 = local_1fc - local_1f4;
      local_210 = local_1f8 - local_1f0;
      if (local_224 != (int *)0xffffffdc) {
        iVar7 = local_224[0xb];
      }
      local_204 = local_214;
      local_200 = local_210;
      local_1dc = local_214;
      local_1d8 = local_210;
      lVar12 = (longdouble)(**(code **)(*IAITimer::instance + 0xc))(IAITimer::instance);
      piVar2 = *(int **)(*(int *)(iVar7 + 4) + 0x20);
      fVar15 = (float)lVar12;
      iVar7 = (**(code **)(*piVar2 + 0x98))(piVar2,2,piVar13,piVar14,fVar15);
      fVar3 = local_204 * local_204 + local_200 * local_200;
      fVar1 = *(float *)(*(int *)(iVar7 + 0x14) + 8);
      if (_DAT_08665f9c <= ABS(fVar3 - 1.0)) {
        if (_DAT_0867850c <= ABS(fVar3)) {
          local_200 = local_200 * (1.0 / SQRT(fVar3));
          local_204 = local_204 * (1.0 / SQRT(fVar3));
        }
        else {
          local_204 = 0.0;
          local_200 = 0.0;
        }
      }
      local_1dc = 0.0;
      local_1d8 = 0.0;
      local_1d4 = 0;
      local_6c = local_204 * fVar15 * fVar1 * _DAT_08683f28 + local_6c;
      local_64 = _DAT_08683f28 * fVar15 * local_200 * fVar1 + local_64;
      (**(code **)(*IAIEnvironment::instance + 0xb8))
                (IAIEnvironment::instance,param_2,local_1f4,local_1f0,&local_21c,&local_1dc,
                 local_218,extraout_ECX);
      (**(code **)(*IAIEnvironment::instance + 0xb8))
                (IAIEnvironment::instance,param_2,local_6c,local_64,&local_220,&local_7c,local_218);
      local_68 = (local_68 - local_21c) + local_220;
      ref2::vec2ToVec3XZ((Vec2 *)&local_204,(Vec3 *)&local_8c);
      local_9c = local_88 * local_74 - local_84 * local_78;
      local_94 = local_8c * local_78 - local_88 * local_7c;
      local_98 = local_84 * local_7c - local_8c * local_74;
      local_8c = local_78 * local_94 - local_74 * local_98;
      local_88 = local_74 * local_9c - local_94 * local_7c;
      local_84 = local_7c * local_98 - local_78 * local_9c;
      pfVar8 = (float *)(**(code **)(*local_224 + 0x28))(local_224);
      pfVar11 = local_5c;
      for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
        *pfVar11 = *pfVar8;
        pfVar8 = pfVar8 + 1;
        pfVar11 = pfVar11 + 1;
      }
      local_4c = local_7c;
      local_48 = local_78;
      local_44 = local_74;
      local_5c[0] = local_9c;
      local_5c[1] = local_98;
      local_5c[2] = local_94;
      local_3c = local_8c;
      local_38 = local_88;
      local_34 = local_84;
      local_2c = local_6c;
      local_28 = local_68;
      local_24 = local_64;
      piVar13 = (int *)local_224[8];
      iVar7 = *piVar13;
      uVar9 = (**(code **)(*(int *)param_2 + 0xd8))(param_2);
      (**(code **)(iVar7 + 0xac))(piVar13,local_5c,uVar9);
      *(undefined4 *)(param_1 + 0x60) = 0;
      return 1;
    }
    *param_4 = false;
  }
  else {
    *param_4 = true;
  }
  *param_3 = true;
  return 1;
}

