// Original: execute
// Cleaned: execute
// Address: 0x08623BA0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::EntryMoveToMediumSoldier::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*,
   bool&, bool&) */

undefined4 __thiscall
dice::bf::ai::EntryMoveToMediumSoldier::execute
          (EntryMoveToMediumSoldier *this,BotScript *param_1,Bot *param_2,bool *param_3,
          bool *param_4)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  float fVar4;
  int *piVar5;
  char cVar6;
  bool bVar7;
  uint uVar8;
  undefined4 *puVar9;
  AIObjectPhysical *this_00;
  float *pfVar10;
  undefined2 extraout_var;
  int iVar11;
  Vec3 *pVVar12;
  int iVar13;
  int iVar14;
  undefined1 extraout_DL;
  undefined1 uVar15;
  undefined1 extraout_DL_00;
  float *pfVar16;
  ushort uVar17;
  longdouble lVar18;
  longdouble lVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  uint uVar23;
  int *local_220;
  float local_21c;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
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
  
  uVar8 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar8;
  *(char **)(codeCheckpointsStr + uVar8 * 4) = "AIPlanInterpreter/EntryMoveToMediumSoldier.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar8 * 4) = 0x4c;
  local_1e4 = 0.0;
  local_1e0 = 0.0;
  local_1ec = 0.0;
  local_1e8 = 0.0;
  local_7c = 0.0;
  local_78 = 0.0;
  local_74 = 0.0;
  local_8c = 0.0;
  local_88 = 0.0;
  local_84 = 0.0;
  local_9c = 0.0;
  local_98 = 0.0;
  local_94 = 0.0;
  local_1f4 = 0.0;
  local_1f0 = 0.0;
  local_1fc = 0;
  local_1f8 = 0;
  puVar9 = (undefined4 *)BAPAMoveTo::getBreakCondition((BAPAMoveTo *)param_1);
  cVar6 = (**(code **)*puVar9)(puVar9,param_2);
  if (cVar6 != '\0') {
    *param_4 = true;
    *param_3 = true;
    return 1;
  }
  *param_4 = false;
  piVar5 = informationManager;
  uVar8 = (**(code **)(*(int *)param_2 + 0xd0))(param_2);
  if (((uVar8 & 0xffff) == 0) ||
     (iVar13 = *piVar5 + (uVar8 & 0xffff) * 8, (uint)*(ushort *)(iVar13 + -2) != uVar8 >> 0x10)) {
    local_220 = (int *)0x0;
  }
  else {
    local_220 = *(int **)(iVar13 + -8);
  }
  if (local_220 == (int *)0x0) {
    *param_4 = true;
    *param_3 = false;
    return 1;
  }
  piVar3 = (int *)local_220[8];
  this_00 = (AIObjectPhysical *)(**(code **)(*piVar3 + 0x98))(piVar3,1,piVar5,piVar5);
  cVar6 = AIObjectPhysical::hasPhysicsEnabled(this_00);
  uVar15 = extraout_DL;
  if (cVar6 != '\0') {
    iVar13 = (**(code **)(*piVar3 + 0x28))(piVar3);
    AIObjectPhysical::disablePhysics(this_00,iVar13);
    uVar15 = extraout_DL_00;
  }
  uVar22 = 0;
  uVar21 = 0;
  uVar20 = 1;
  infanteryResetControls
            (*(PlayerInput **)(param_2 + 4),(bool)uVar15,SUB41(*(PlayerInput **)(param_2 + 4),0),
             true);
  pfVar10 = (float *)(**(code **)(*piVar3 + 0x1c))(piVar3,uVar20,uVar21,uVar22);
  local_6c = *pfVar10;
  local_68 = pfVar10[1];
  local_64 = pfVar10[2];
  ref2::pos3ToPos2XZ((Pos3 *)&local_6c,(Pos2 *)&local_1e4);
  (**(code **)(*(int *)param_1 + 0x34))(param_1,param_2,0);
  pfVar10 = (float *)(**(code **)(*(int *)param_1 + 0x24))(param_1,param_3);
  local_1e8 = pfVar10[1];
  local_1ec = *pfVar10;
  if (*param_3 == false) {
    *param_4 = true;
    return 1;
  }
  local_204 = local_1ec - local_1e4;
  local_200 = local_1e8 - local_1e0;
  fVar2 = SQRT(local_200 * local_200 + local_204 * local_204);
  local_1f4 = local_204;
  local_1f0 = local_200;
  local_1dc = local_204;
  local_1d8 = local_200;
  lVar18 = (longdouble)(**(code **)(*(int *)param_1 + 0x28))(param_1);
  lVar19 = (longdouble)fVar2;
  uVar17 = (ushort)(lVar18 < lVar19) << 8 | (ushort)(NAN(lVar18) || NAN(lVar19)) << 10 |
           (ushort)(lVar18 == lVar19) << 0xe;
  uVar8 = CONCAT22(extraout_var,uVar17);
  if ((char)(uVar17 >> 8) == '\0') {
    bVar7 = (bool)(**(code **)(*(int *)param_2 + 0x118))(param_2);
    *param_4 = bVar7;
    return 1;
  }
  uVar23 = uVar8;
  iVar11 = (**(code **)(*piVar3 + 0x98))(piVar3,2,uVar8,uVar8);
  lVar18 = (longdouble)(**(code **)(*IAITimer::instance + 0xc))(IAITimer::instance);
  fVar1 = (float)lVar18;
  local_21c = *(float *)(*(int *)(iVar11 + 0x14) + 8);
  lVar18 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
  lVar19 = (longdouble)
           (**(code **)(*IAIEnvironment::instance + 0x78))(IAIEnvironment::instance,param_2);
  iVar13 = *(int *)(param_1 + 0x14);
  uVar20 = (**(code **)(*local_220 + 0x1c))(local_220);
  lVar18 = (longdouble)
           (**(code **)(*(int *)param_2 + 0xa0))(param_2,uVar20,(float)lVar19,(float)lVar18,uVar20);
  pVVar12 = (Vec3 *)(**(code **)(iVar13 + 0x3c))(param_1 + 0x14,(float)lVar18);
  (**(code **)(*(int *)param_2 + 0x178))(param_2,pVVar12);
  iVar13 = (**(code **)(*piVar3 + 0xa0))(piVar3);
  if (iVar13 == 2) {
    local_21c = local_21c * _DAT_086648e8;
  }
  else if (iVar13 < 3) {
    if (iVar13 != 1) {
LAB_08623eee:
      local_21c = 0.0;
    }
  }
  else {
    if (iVar13 != 3) goto LAB_08623eee;
    local_21c = local_21c * _DAT_08674bac;
  }
  pfVar10 = (float *)(**(code **)(*piVar3 + 0x20))(piVar3);
  pfVar16 = local_5c;
  for (iVar14 = 0x10; iVar14 != 0; iVar14 = iVar14 + -1) {
    *pfVar16 = *pfVar10;
    pfVar10 = pfVar10 + 1;
    pfVar16 = pfVar16 + 1;
  }
  fVar4 = fVar1 * local_21c;
  uVar17 = (ushort)(fVar4 < fVar2) << 8 | (ushort)(NAN(fVar4) || NAN(fVar2)) << 10 |
           (ushort)(fVar4 == fVar2) << 0xe;
  if ((char)(uVar17 >> 8) == '\0') {
    uVar17 = (ushort)(fVar2 < _DAT_086648e8) << 8 | (ushort)(NAN(fVar2) || NAN(_DAT_086648e8)) << 10
             | (ushort)(fVar2 == _DAT_086648e8) << 0xe;
    fVar2 = local_1f4;
    fVar1 = local_1f0;
    if ((char)(uVar17 >> 8) != '\0') {
      local_8c = local_3c;
      local_6c = local_3c * _DAT_086648e8 + local_6c;
      local_88 = local_38;
      local_84 = local_34;
      local_64 = local_34 * _DAT_086648e8 + local_64;
      goto LAB_08623f83;
    }
  }
  else {
    local_1f4 = local_1f4 * (_DAT_0866ebd4 / fVar2);
    local_1f0 = (_DAT_0866ebd4 / fVar2) * local_1f0;
    fVar2 = local_1f4 * fVar1 * local_21c;
    fVar1 = local_1f0 * fVar1 * local_21c;
  }
  uVar8 = (uint)uVar17;
  local_64 = fVar1 + local_64;
  local_6c = fVar2 + local_6c;
  pVVar12 = (Vec3 *)&local_8c;
  uVar23 = uVar8;
  ref2::vec2ToVec3XZ((Vec2 *)&local_1f4,pVVar12);
LAB_08623f83:
  fVar2 = local_84 * local_84 + local_8c * local_8c + local_88 * local_88;
  if (_DAT_08665f9c <= ABS(fVar2 - 1.0)) {
    if (_DAT_08665f9c <= ABS(fVar2)) {
      fVar2 = 1.0 / SQRT(fVar2);
      local_8c = local_8c * fVar2;
      local_88 = local_88 * fVar2;
      local_84 = fVar2 * local_84;
    }
    else {
      local_8c = 0.0;
      local_88 = 0.0;
      local_84 = 0.0;
    }
  }
  iVar14 = (**(code **)(*local_220 + 0x1c))(local_220,pVVar12,uVar8,uVar23);
  fVar2 = *(float *)(iVar14 + 4);
  (**(code **)(*IAIEnvironment::instance + 0xb8))
            (IAIEnvironment::instance,param_2,local_6c,local_64,&local_20c,&local_7c,&local_208);
  if ((fVar2 <= local_20c) || (fVar2 - local_20c <= local_208 + local_208)) {
    local_68 = local_20c + *(float *)(*(int *)(iVar11 + 0x14) + 0x18);
  }
  else {
    local_68 = fVar2 - local_208;
  }
  if (iVar13 == 3) {
    local_68 = local_68 - _DAT_086648e8;
    local_9c = local_78 * local_84 - local_74 * local_88;
    local_94 = local_7c * local_88 - local_78 * local_8c;
    local_98 = local_8c * local_74 - local_84 * local_7c;
    ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_9c);
    local_8c = local_98 * local_74 - local_94 * local_78;
    local_88 = local_94 * local_7c - local_74 * local_9c;
    local_84 = local_9c * local_78 - local_7c * local_98;
    ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_8c);
  }
  else {
    local_9c = local_84 - local_88 * 0.0;
    local_94 = local_88 * 0.0 - local_8c;
    local_7c = 0.0;
    local_78 = 1.0;
    local_74 = 0.0;
    local_98 = local_8c * 0.0 - local_84 * 0.0;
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
  iVar13 = *piVar3;
  uVar20 = (**(code **)(*(int *)param_2 + 0xd8))(param_2);
  (**(code **)(iVar13 + 0xac))(piVar3,local_5c,uVar20);
  *(undefined4 *)(param_1 + 0x60) = 0;
  return 1;
}

