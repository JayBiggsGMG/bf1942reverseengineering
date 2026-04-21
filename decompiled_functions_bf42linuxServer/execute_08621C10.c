// Original: execute
// Cleaned: execute
// Address: 0x08621C10


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::EntryMoveToLightSoldier::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*,
   bool&, bool&) */

undefined4 __thiscall
dice::bf::ai::EntryMoveToLightSoldier::execute
          (EntryMoveToLightSoldier *this,BotScript *param_1,Bot *param_2,bool *param_3,bool *param_4
          )

{
  float fVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  undefined4 *puVar5;
  AIObjectPhysical *this_00;
  int iVar6;
  float *pfVar7;
  undefined4 uVar8;
  MapPos *pMVar9;
  int *piVar10;
  undefined4 uVar11;
  float *pfVar12;
  longdouble lVar13;
  longdouble lVar14;
  longdouble lVar15;
  int *local_254;
  float local_22c;
  float local_224;
  float local_220;
  undefined1 local_21c [4];
  undefined4 *local_218;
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
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_6c;
  float local_68;
  float local_64;
  float local_5c [4];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  uVar4 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar4;
  *(char **)(codeCheckpointsStr + uVar4 * 4) = "AIPlanInterpreter/EntryMoveToLightSoldier.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar4 * 4) = 0x4b;
  local_1f4 = 0.0;
  local_1f0 = 0.0;
  local_1fc = 0.0;
  local_1f8 = 0.0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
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
  puVar5 = (undefined4 *)BAPAMoveTo::getBreakCondition((BAPAMoveTo *)param_1);
  cVar2 = (**(code **)*puVar5)(puVar5,param_2);
  if (cVar2 != '\0') {
    *param_4 = true;
    *param_3 = true;
    return 1;
  }
  *param_4 = false;
  piVar10 = informationManager;
  uVar4 = (**(code **)(*(int *)param_2 + 0xd0))(param_2);
  piVar10 = (int *)*piVar10;
  if (((uVar4 & 0xffff) == 0) ||
     (piVar10 = piVar10 + (uVar4 & 0xffff) * 2,
     (uint)*(ushort *)((int)piVar10 + -2) != uVar4 >> 0x10)) {
    local_254 = (int *)0x0;
  }
  else {
    piVar10 = (int *)piVar10[-2];
    local_254 = piVar10;
  }
  if (local_254 == (int *)0x0) {
    *param_4 = true;
    *param_3 = false;
    return 1;
  }
  this_00 = (AIObjectPhysical *)
            (**(code **)(*(int *)local_254[8] + 0x98))((int *)local_254[8],1,piVar10,piVar10);
  cVar2 = AIObjectPhysical::hasPhysicsEnabled(this_00);
  if (cVar2 != '\0') {
    iVar6 = (**(code **)(*local_254 + 0x30))(local_254);
    AIObjectPhysical::disablePhysics(this_00,iVar6);
  }
  iVar6 = (**(code **)(*(int *)param_2 + 0xfc))(param_2);
  if (iVar6 == 0) {
    *param_4 = false;
    *param_3 = true;
    return 1;
  }
  pfVar7 = (float *)(**(code **)(*local_254 + 0x1c))(local_254);
  local_6c = *pfVar7;
  local_68 = pfVar7[1];
  local_64 = pfVar7[2];
  ref2::pos3ToPos2XZ((Pos3 *)&local_6c,(Pos2 *)&local_1f4);
  iVar6 = *(int *)param_2;
  uVar8 = (**(code **)(iVar6 + 0x100))(param_2);
  pMVar9 = (MapPos *)(**(code **)(iVar6 + 0x104))(param_2,uVar8);
  iVar6 = 0;
  ref2::mapPosToPos2XZ(pMVar9,(Pos2 *)&local_1fc);
  local_214 = local_1fc - local_1f4;
  local_210 = local_1f8 - local_1f0;
  if (local_254 != (int *)0xffffffdc) {
    iVar6 = local_254[0xb];
  }
  local_204 = local_214;
  local_200 = local_210;
  local_1dc = local_214;
  local_1d8 = local_210;
  lVar13 = (longdouble)(**(code **)(*IAITimer::instance + 0xc))(IAITimer::instance);
  piVar10 = *(int **)(*(int *)(iVar6 + 4) + 0x20);
  iVar6 = (**(code **)(*piVar10 + 0x98))(piVar10,2);
  local_22c = *(float *)(*(int *)(iVar6 + 0x14) + 8);
  lVar14 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
  lVar15 = (longdouble)
           (**(code **)(*IAIEnvironment::instance + 0x78))(IAIEnvironment::instance,param_2);
  piVar10 = (int *)(**(code **)(*IAIEnvironment::instance + 8))(IAIEnvironment::instance,param_2);
  uVar4 = 0;
  for (local_218 = *(undefined4 **)*piVar10; local_218 != (undefined4 *)*piVar10;
      local_218 = (undefined4 *)*local_218) {
    uVar4 = uVar4 + 1;
  }
  iVar6 = *(int *)(param_1 + 0x14);
  uVar8 = (**(code **)(*local_254 + 0x1c))(local_254);
  uVar8 = (**(code **)(iVar6 + 0x3c))(param_1 + 0x14,(float)uVar4,(float)lVar15,(float)lVar14,uVar8)
  ;
  uVar11 = (**(code **)(*(int *)local_254[8] + 0xa0))((int *)local_254[8]);
  bVar3 = (bool)infanteryPose(*(undefined4 *)(param_2 + 4),uVar11,uVar8);
  *param_3 = bVar3;
  fVar1 = local_200 * local_200 + local_204 * local_204;
  if (_DAT_08665f9c <= ABS(fVar1 - 1.0)) {
    if (_DAT_0867850c <= ABS(fVar1)) {
      local_200 = local_200 * (1.0 / SQRT(fVar1));
      local_204 = local_204 * (1.0 / SQRT(fVar1));
    }
    else {
      local_204 = 0.0;
      local_200 = 0.0;
    }
  }
  iVar6 = (**(code **)(*(int *)local_254[8] + 0xa0))((int *)local_254[8]);
  fVar1 = _DAT_086648e8;
  if (iVar6 == 2) {
LAB_08622210:
    local_22c = local_22c * fVar1;
  }
  else {
    if (iVar6 < 3) {
      iVar6 = iVar6 + -1;
      if (iVar6 == 0) goto LAB_08621fed;
    }
    else {
      fVar1 = _DAT_08674bac;
      if (iVar6 == 3) goto LAB_08622210;
    }
    local_22c = 0.0;
  }
LAB_08621fed:
  local_1dc = 0.0;
  local_1d8 = 0.0;
  local_1d4 = 0;
  local_6c = (float)lVar13 * local_204 * local_22c + local_6c;
  local_64 = (float)lVar13 * local_200 * local_22c + local_64;
  (**(code **)(*IAIEnvironment::instance + 0xb8))
            (IAIEnvironment::instance,param_2,local_1f4,local_1f0,&local_220,&local_1dc,local_21c,
             iVar6);
  (**(code **)(*IAIEnvironment::instance + 0xb8))
            (IAIEnvironment::instance,param_2,local_6c,local_64,&local_224,&local_1dc,local_21c);
  local_68 = (local_68 - local_220) + local_224;
  ref2::vec2ToVec3XZ((Vec2 *)&local_204,(Vec3 *)&local_8c);
  local_9c = local_88 * 0.0 - local_84;
  local_94 = local_8c - local_88 * 0.0;
  local_7c = 0;
  local_98 = local_84 * 0.0 - local_8c * 0.0;
  local_74 = 0;
  local_8c = local_94 - local_98 * 0.0;
  local_84 = local_98 * 0.0 - local_9c;
  local_78 = 0x3f800000;
  local_88 = local_9c * 0.0 - local_94 * 0.0;
  pfVar7 = (float *)(**(code **)(*local_254 + 0x28))(local_254);
  pfVar12 = local_5c;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar12 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar12 = pfVar12 + 1;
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
  piVar10 = (int *)local_254[8];
  iVar6 = *piVar10;
  uVar8 = (**(code **)(*(int *)param_2 + 0xd8))(param_2);
  (**(code **)(iVar6 + 0xac))(piVar10,local_5c,uVar8);
  *(undefined4 *)(param_1 + 0x60) = 0;
  return 1;
}

