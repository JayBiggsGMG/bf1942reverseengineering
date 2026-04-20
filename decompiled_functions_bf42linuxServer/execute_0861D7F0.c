// Original: execute
// Cleaned: execute
// Address: 0x0861D7F0


/* WARNING: Removing unreachable block (ram,0x0861dde3) */
/* WARNING: Removing unreachable block (ram,0x0861de5d) */
/* WARNING: Removing unreachable block (ram,0x0861de62) */
/* WARNING: Removing unreachable block (ram,0x0861deba) */
/* WARNING: Removing unreachable block (ram,0x0861de6c) */
/* WARNING: Removing unreachable block (ram,0x0861deb5) */
/* WARNING: Removing unreachable block (ram,0x0861dcc8) */
/* WARNING: Removing unreachable block (ram,0x0861dd42) */
/* WARNING: Removing unreachable block (ram,0x0861dd47) */
/* WARNING: Removing unreachable block (ram,0x0861dd94) */
/* WARNING: Removing unreachable block (ram,0x0861dd51) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::EntryInfanteryMoveToDirection::execute(dice::bf::ai::BotScript*,
   dice::bf::ai::Bot*, bool&, bool&) */

undefined4 __thiscall
dice::bf::ai::EntryInfanteryMoveToDirection::execute
          (EntryInfanteryMoveToDirection *this,BotScript *param_1,Bot *param_2,bool *param_3,
          bool *param_4)

{
  code *pcVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  char cVar5;
  bool bVar6;
  uint uVar7;
  AIObjectPhysical *this_00;
  Vec2 *pVVar8;
  undefined4 uVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  int *piVar13;
  int **ppiVar14;
  undefined4 uVar15;
  longdouble lVar16;
  longdouble lVar17;
  float fVar18;
  Pos2 *pPVar19;
  int *piStack_254;
  int *apiStack_250 [4];
  float local_240;
  float local_23c;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  int *local_214;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  undefined1 local_1ed;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  
  piVar13 = checkpointPassed(char*,int)::mask;
  uVar7 = currentCheckpoint + 1 & (uint)checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar7;
  *(char **)(codeCheckpointsStr + uVar7 * 4) = "AIPlanInterpreter/EntryInfanteryMoveToDirection.cpp"
  ;
  *(undefined4 *)(codeCheckpointsInt + uVar7 * 4) = 0x45;
  local_240 = 0.0;
  local_194 = 0.0;
  local_190 = 0.0;
  local_19c = 0.0;
  local_198 = 0.0;
  local_1a4 = 0.0;
  local_1ac = 0.0;
  local_1a8 = 0.0;
  local_1b4 = 0.0;
  local_1b0 = 0.0;
  local_1bc = 0.0;
  local_1b8 = 0.0;
  local_1c4 = 0.0;
  local_1c0 = 0.0;
  local_1cc = 0.0;
  local_1c8 = 0.0;
  local_1d4 = 0;
  local_1d0 = 0;
  local_1dc = 0;
  local_1d8 = 0;
  local_1a0 = 0.0;
  cVar5 = (**(code **)**(undefined4 **)(param_1 + 0x58))(*(undefined4 **)(param_1 + 0x58),param_2);
  piVar4 = informationManager;
  if (cVar5 == '\0') {
    *param_4 = false;
    uVar7 = (**(code **)(*(int *)param_2 + 0xd0))(param_2);
    if (((uVar7 & 0xffff) == 0) ||
       (iVar11 = *piVar4 + (uVar7 & 0xffff) * 8, (uint)*(ushort *)(iVar11 + -2) != uVar7 >> 0x10)) {
      local_214 = (int *)0x0;
    }
    else {
      local_214 = *(int **)(iVar11 + -8);
    }
    if (local_214 == (int *)0x0) {
      *param_4 = true;
      *param_3 = false;
      return 1;
    }
    apiStack_250[0] = local_214;
    piStack_254 = local_214;
    this_00 = (AIObjectPhysical *)(**(code **)(*(int *)local_214[8] + 0x98))((int *)local_214[8],1);
    cVar5 = AIObjectPhysical::hasPhysicsEnabled(this_00);
    if (cVar5 == '\0') {
      piVar13 = local_214;
      iVar11 = (**(code **)(*local_214 + 0x30))(local_214);
      AIObjectPhysical::enablePhysics(this_00,iVar11);
    }
    pPVar19 = (Pos2 *)&local_194;
    pVVar8 = (Vec2 *)(**(code **)(*local_214 + 0x1c))(local_214);
    ref2::pos3ToPos2XZ(pVVar8,pPVar19);
    (**(code **)(*local_214 + 0x2c))(&local_18c,local_214);
    ref2::vec3ToVec2XZ((Vec3 *)&local_18c,pVVar8);
    ref2::getNormal((Vec2 *)&local_1bc,(Vec2 *)&local_1b4);
    fVar18 = local_1b4 * local_1b4 + local_1b0 * local_1b0;
    if (_DAT_08665f9c <= ABS(fVar18 - 1.0)) {
      if (_DAT_0867850c <= ABS(fVar18)) {
        local_1b0 = local_1b0 * (1.0 / SQRT(fVar18));
        local_1b4 = local_1b4 * (1.0 / SQRT(fVar18));
      }
      else {
        local_1b4 = 0.0;
        local_1b0 = 0.0;
      }
    }
    piStack_254 = piVar13;
    cVar5 = (**(code **)**(undefined4 **)(param_1 + 0x5c))
                      (*(undefined4 **)(param_1 + 0x5c),param_2,piVar13);
    if (cVar5 == '\0') {
      pfVar10 = (float *)(**(code **)(*(int *)param_1 + 0x1c))(param_1);
      local_1c0 = pfVar10[1];
      local_1c4 = *pfVar10;
      pfVar10 = (float *)(**(code **)(*(int *)param_1 + 0x24))(param_1,param_3);
      local_1c8 = pfVar10[1];
      local_1e4 = local_1c4 - local_194;
      local_1cc = *pfVar10;
      local_1e0 = local_1c0 - local_190;
      local_218 = SQRT(local_1e0 * local_1e0 + local_1e4 * local_1e4);
      local_1ec = local_1cc - local_194;
      local_1e8 = local_1c8 - local_190;
      local_21c = SQRT(local_1e8 * local_1e8 + local_1ec * local_1ec);
      piVar13 = (int *)0x0;
      if (local_214 != (int *)0xffffffdc) {
        piVar13 = (int *)local_214[0xb];
      }
      local_204 = local_21c;
      local_200 = local_218;
      local_1a4 = local_1ec;
      local_1a0 = local_1e8;
      local_19c = local_1e4;
      local_198 = local_1e0;
      local_18c = local_1ec;
      local_188 = local_1e8;
      lVar16 = (longdouble)(**(code **)(*piVar13 + 0x1c))(piVar13);
      local_208 = (float)lVar16;
      (**(code **)(*local_214 + 0x2c))(&local_18c,local_214);
      piVar13 = (int *)0x0;
      if (local_214 != (int *)0xffffffdc) {
        piVar13 = (int *)local_214[0xb];
      }
      pfVar10 = (float *)(**(code **)(*piVar13 + 0x14))(piVar13);
      fVar18 = pfVar10[2] * local_184 + pfVar10[1] * local_188 + *pfVar10 * local_18c;
      fVar2 = 1.0;
      if ((fVar18 <= 0.0) && (fVar2 = 0.0, fVar18 < 0.0)) {
        fVar2 = _DAT_086648ec;
      }
      local_208 = fVar2 * local_208;
      iVar11 = 0;
      if (local_214 != (int *)0xffffffdc) {
        iVar11 = local_214[0xb];
      }
      piVar13 = *(int **)(*(int *)(iVar11 + 4) + 0x20);
      iVar12 = (**(code **)(*piVar13 + 0x98))(piVar13,2,extraout_ECX_03,extraout_ECX_03);
      piVar13 = IAIPathfinding::instance;
      iVar11 = *IAIPathfinding::instance;
      uVar15 = *(undefined4 *)(*(int *)(iVar12 + 0x14) + 4);
      uVar9 = (**(code **)(*local_214 + 0x1c))(local_214);
      (**(code **)(iVar11 + 0xb0))(piVar13,uVar15,uVar9);
      piVar13 = IAIPathfinding::instance;
      iVar11 = *IAIPathfinding::instance;
      uVar9 = (**(code **)(*local_214 + 0x1c))(local_214);
      iVar12 = (**(code **)(iVar11 + 0xb0))(piVar13,uVar15,uVar9);
      iVar11 = (**(code **)(*IAIPathfinding::instance + 0xac))(IAIPathfinding::instance,uVar15);
      iVar11 = *(int *)(iVar11 + 0xc4a4);
      fVar18 = _DAT_08674604;
      if ((iVar12 != iVar11) && (fVar18 = _DAT_08679588, iVar12 != iVar11 + 1)) {
        fVar18 = local_208 * _DAT_086856a0;
      }
      if (local_218 < fVar18) {
        local_1c4 = local_1cc;
        local_1c0 = local_1c8;
        local_19c = local_1a4;
        local_198 = local_1a0;
        local_200 = local_21c;
        (**(code **)(*(int *)param_1 + 0x28))(param_1,param_2,&local_1ed,local_1a4);
        pfVar10 = (float *)(**(code **)(*(int *)param_1 + 0x24))(param_1,param_3);
        local_1c8 = pfVar10[1];
        local_1cc = *pfVar10;
        local_1f8 = local_1c8 - local_190;
        local_1fc = local_1cc - local_194;
        local_204 = SQRT(local_1f8 * local_1f8 + local_1fc * local_1fc);
        local_1a4 = local_1fc;
        local_1a0 = local_1f8;
        local_18c = local_1fc;
        local_188 = local_1f8;
      }
      if (*param_3 == false) goto LAB_0861d8cd;
      local_1ac = local_1a4 * (_DAT_0866ebd4 / local_204);
      local_1a8 = local_1a0 * (_DAT_0866ebd4 / local_204);
      if (iVar12 == iVar11) {
        local_1ac = local_1ac * 0.0;
        local_1a8 = local_1a8 * 0.0;
      }
      else {
        fVar18 = _DAT_086856a0;
        if (iVar12 != iVar11 + 1) {
          fVar18 = _DAT_086b8e94;
        }
        fVar2 = 0.0;
        fVar18 = local_208 * fVar18 - local_200;
        if (0.0 < fVar18) {
          fVar2 = fVar18;
        }
        local_1ac = local_1ac * fVar2;
        local_1a8 = fVar2 * local_1a8;
      }
      local_1ac = local_19c + local_1ac;
      local_1a8 = local_198 + local_1a8;
      ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::normalize
                ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_1ac);
      fVar3 = 1.0;
      fVar18 = local_1ac * local_1b4 + local_1a8 * local_1b0;
      fVar2 = fVar3;
      if (fVar18 <= 1.0) {
        fVar2 = fVar18;
      }
      if (fVar2 <= _DAT_086648ec) {
        fVar2 = _DAT_086648ec;
      }
      if ((fVar2 <= 1.0) && (fVar3 = fVar2, fVar2 < _DAT_086648ec)) {
        fVar3 = _DAT_086648ec;
      }
      fVar18 = acosf(fVar3);
      local_23c = (fVar18 - _DAT_08674bbc) * _DAT_086648ec;
      fVar18 = 1.0;
      if ((local_23c <= 0.0) && (fVar18 = _DAT_086648ec, 0.0 <= local_23c)) {
        fVar18 = 0.0;
      }
      if (local_1a8 * local_1b8 + local_1ac * local_1bc < 0.0) {
        local_23c = fVar18 * _DAT_08665fa4 * _DAT_086869f8;
      }
      iVar11 = 0;
      if (local_214 != (int *)0xffffffdc) {
        iVar11 = local_214[0xb];
      }
      piVar13 = *(int **)(*(int *)(iVar11 + 4) + 0x20);
      iVar11 = (**(code **)(*piVar13 + 0x98))(piVar13,2,extraout_ECX_04,extraout_ECX_04);
      ppiVar14 = &piStack_254;
      local_20c = *(float *)(*(int *)(iVar11 + 0x14) + 8);
      uVar15 = extraout_ECX_05;
      fVar18 = local_23c;
    }
    else {
      local_20c = 0.0;
      piStack_254 = extraout_ECX;
      ref2::vec3ToVec2XZ((Vec3 *)(param_1 + 0x4c),(Vec2 *)&local_1ac);
      ppiVar14 = apiStack_250;
      if (local_1b8 * local_1a8 + local_1bc * local_1ac <= local_20c) {
        fVar3 = 1.0;
        fVar18 = local_1b4 * local_1ac + local_1a8 * local_1b0;
        fVar2 = fVar3;
        if (fVar18 <= 1.0) {
          fVar2 = fVar18;
        }
        if (fVar2 <= _DAT_086648ec) {
          fVar2 = _DAT_086648ec;
        }
        if ((fVar2 <= 0.0) && (fVar3 = _DAT_086648ec, 0.0 <= fVar2)) {
          fVar3 = 0.0;
        }
        uVar15 = extraout_ECX_00;
        fVar18 = fVar3 * _DAT_086648ec * _DAT_08674bbc;
      }
      else {
        fVar2 = 1.0;
        fVar18 = local_1b4 * local_1ac + local_1a8 * local_1b0;
        if (1.0 < fVar18) {
          fVar18 = fVar2;
        }
        fVar3 = _DAT_086648ec;
        if (_DAT_086648ec < fVar18) {
          fVar3 = fVar18;
        }
        if ((fVar3 <= 1.0) && (fVar2 = fVar3, fVar3 < _DAT_086648ec)) {
          fVar2 = _DAT_086648ec;
        }
        fVar18 = acosf(fVar2);
        ppiVar14 = apiStack_250;
        uVar15 = extraout_ECX_01;
        fVar18 = -(fVar18 - _DAT_08674bbc);
      }
    }
    if (ABS(fVar18) <= _DAT_086b8e98) {
      local_210 = fVar18 / _DAT_086b8e98;
      iVar11 = *(int *)(param_2 + 4);
      *(undefined4 *)((int)ppiVar14 + -4) = uVar15;
      *(undefined4 *)((int)ppiVar14 + -8) = uVar15;
      *(undefined4 *)((int)ppiVar14 + -0xc) = 4;
      *(int *)((int)ppiVar14 + -0x10) = iVar11;
      *(undefined4 *)((int)ppiVar14 + -0x14) = 0x861dee7;
      uVar7 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped();
      if ((char)uVar7 != '\0') {
        *(float *)(iVar11 + 0x10) = local_210;
      }
    }
    else {
      local_220 = 1.0;
      if ((fVar18 <= 0.0) && (local_220 = 0.0, fVar18 < 0.0)) {
        local_220 = _DAT_086648ec;
      }
      local_220 = local_220 * _DAT_08679588;
      uVar7 = *(uint *)(*(int *)(param_2 + 4) + 0xdc) >> 4 & 1;
      if ((char)uVar7 != '\0') {
        *(float *)(*(int *)(param_2 + 4) + 0x10) = local_220;
      }
    }
    fVar18 = ABS(local_20c);
    uVar15 = CONCAT22((short)(uVar7 >> 0x10),
                      (ushort)(fVar18 < _DAT_086b8e9c) << 8 |
                      (ushort)(NAN(fVar18) || NAN(_DAT_086b8e9c)) << 10 |
                      (ushort)(fVar18 == _DAT_086b8e9c) << 0xe);
    if (fVar18 < _DAT_086b8e9c) {
      local_224 = local_20c / _DAT_086b8e9c;
      iVar11 = *(int *)(param_2 + 4);
      *(undefined4 *)((int)ppiVar14 + -4) = uVar15;
      *(undefined4 *)((int)ppiVar14 + -8) = uVar15;
      *(undefined4 *)((int)ppiVar14 + -0xc) = 3;
      *(int *)((int)ppiVar14 + -0x10) = iVar11;
      *(undefined4 *)((int)ppiVar14 + -0x14) = 0x861ddca;
      cVar5 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped();
      if (cVar5 != '\0') {
        *(float *)(iVar11 + 0xc) = local_224;
      }
    }
    else {
      uVar15 = 0x3f800000;
      iVar11 = *(int *)(param_2 + 4);
      if ((local_20c <= 0.0) && (uVar15 = 0xbf800000, 0.0 <= local_20c)) {
        local_240 = 0.0;
        uVar15 = 0;
      }
      *(undefined4 *)((int)ppiVar14 + -4) = 3;
      *(undefined4 *)((int)ppiVar14 + -8) = 3;
      *(undefined4 *)((int)ppiVar14 + -0xc) = 3;
      *(int *)((int)ppiVar14 + -0x10) = iVar11;
      *(undefined4 *)((int)ppiVar14 + -0x14) = 0x861dc1c;
      cVar5 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped();
      if (cVar5 != '\0') {
        *(undefined4 *)(iVar11 + 0xc) = uVar15;
      }
    }
    iVar11 = *IAITimer::instance;
    *(int **)((int)ppiVar14 + -0x10) = IAITimer::instance;
    pcVar1 = *(code **)(iVar11 + 8);
    *(undefined4 *)((int)ppiVar14 + -0x14) = 0x861dc39;
    lVar16 = (longdouble)(*pcVar1)();
    iVar11 = *IAIEnvironment::instance;
    *(Bot **)((int)ppiVar14 + -0xc) = param_2;
    *(int **)((int)ppiVar14 + -0x10) = IAIEnvironment::instance;
    pcVar1 = *(code **)(iVar11 + 0x78);
    *(undefined4 *)((int)ppiVar14 + -0x14) = 0x861dc56;
    local_240 = (float)lVar16;
    lVar17 = (longdouble)(*pcVar1)();
    iVar11 = *(int *)(param_1 + 0x14);
    iVar12 = *local_214;
    *(int **)((int)ppiVar14 + -0x10) = local_214;
    pcVar1 = *(code **)(iVar12 + 0x1c);
    *(undefined4 *)((int)ppiVar14 + -0x14) = 0x861dc76;
    local_240 = (float)lVar17;
    uVar15 = (*pcVar1)();
    *(undefined4 *)((int)ppiVar14 + -0x10) = uVar15;
    *(float *)((int)ppiVar14 + -0x14) = (float)lVar16;
    *(float *)((int)ppiVar14 + -0x18) = (float)lVar17;
    *(undefined4 *)((int)ppiVar14 + -0x1c) = extraout_ECX_02;
    iVar12 = *(int *)param_2;
    *(Bot **)((int)ppiVar14 + -0x20) = param_2;
    pcVar1 = *(code **)(iVar12 + 0xa0);
    *(undefined4 *)((int)ppiVar14 + -0x24) = 0x861dc88;
    lVar16 = (longdouble)(*pcVar1)();
    *(float *)((int)ppiVar14 + -0x1c) = (float)lVar16;
    *(BotScript **)((int)ppiVar14 + -0x20) = param_1 + 0x14;
    pcVar1 = *(code **)(iVar11 + 0x3c);
    *(undefined4 *)((int)ppiVar14 + -0x24) = 0x861dc96;
    uVar15 = (*pcVar1)();
    iVar11 = *(int *)local_214[8];
    *(int **)((int)ppiVar14 + -0x10) = (int *)local_214[8];
    pcVar1 = *(code **)(iVar11 + 0xa0);
    *(undefined4 *)((int)ppiVar14 + -0x14) = 0x861dcad;
    uVar9 = (*pcVar1)();
    *(undefined4 *)((int)ppiVar14 + -8) = uVar15;
    *(undefined4 *)((int)ppiVar14 + -0xc) = uVar9;
    *(undefined4 *)((int)ppiVar14 + -0x10) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)((int)ppiVar14 + -0x14) = 0x861dcbe;
    bVar6 = (bool)infanteryPose();
    *param_3 = bVar6;
  }
  else {
    *param_4 = true;
    param_4 = param_3;
LAB_0861d8cd:
    *param_4 = true;
  }
  return 1;
}

