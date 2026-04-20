// Original: execute
// Cleaned: execute
// Address: 0x0861B1E0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::EntryBoatMoveToDirection::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*,
   bool&, bool&) */

undefined4 __thiscall
dice::bf::ai::EntryBoatMoveToDirection::execute
          (EntryBoatMoveToDirection *this,BotScript *param_1,Bot *param_2,bool *param_3,
          bool *param_4)

{
  float fVar1;
  int *piVar2;
  Input<dice::ref2::io::PlayerInputMap,55u> *pIVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  uint uVar7;
  undefined4 *puVar8;
  float *pfVar9;
  BaseVector2<float,dice::ref2::VectorTraits2<float>> *this_00;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 extraout_ECX;
  int *piVar13;
  undefined4 *puVar14;
  longdouble lVar15;
  undefined8 uVar16;
  float fVar17;
  float fVar18;
  Vec2 *pVVar19;
  undefined4 uVar20;
  Vec2 *pVVar21;
  int *local_2ec;
  float local_2e4;
  float local_2e0;
  float local_2dc;
  float local_2d8 [3];
  float local_2cc;
  float local_2c8;
  float local_2c4;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  undefined4 local_2b4;
  undefined4 local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
  float local_2a0;
  float local_29c;
  float local_298;
  undefined4 local_294;
  undefined4 local_290;
  undefined4 local_28c;
  undefined4 local_288;
  float local_284;
  float local_280;
  float local_27c;
  float local_278;
  float local_274;
  float local_270;
  float local_26c;
  float local_268;
  undefined4 local_264;
  undefined4 local_260;
  undefined4 local_25c;
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  float local_234;
  float local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  float local_ec;
  float local_e8;
  float local_d4;
  float local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_8c [4];
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_6c;
  float local_68;
  float local_64;
  
  uVar7 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar7;
  *(char **)(codeCheckpointsStr + uVar7 * 4) = "AIPlanInterpreter/EntryBoatMoveToDirection.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar7 * 4) = 0x43;
  local_224 = 0;
  local_220 = 0;
  local_22c = 0;
  local_228 = 0;
  local_234 = 0.0;
  local_230 = 0.0;
  local_23c = 0;
  local_238 = 0;
  local_244 = 0;
  local_240 = 0;
  local_24c = 0;
  local_248 = 0;
  local_254 = 0;
  local_250 = 0;
  local_25c = 0;
  local_258 = 0;
  local_264 = 0;
  local_260 = 0;
  local_26c = 0.0;
  local_268 = 0.0;
  local_274 = 0.0;
  local_270 = 0.0;
  local_27c = 0.0;
  local_278 = 0.0;
  local_284 = 0.0;
  local_280 = 0.0;
  local_28c = 0;
  local_288 = 0;
  local_294 = 0;
  local_290 = 0;
  local_29c = 0.0;
  local_298 = 0.0;
  local_2a4 = 0.0;
  local_2a0 = 0.0;
  local_2ac = 0.0;
  local_2a8 = 0.0;
  local_2b4 = 0;
  local_2b0 = 0;
  local_9c = 0;
  local_98 = 0;
  local_94 = 0;
  local_ac = 0;
  local_a8 = 0;
  local_a4 = 0;
  local_bc = 0.0;
  local_b8 = 0.0;
  local_b4 = 0.0;
  cVar6 = (**(code **)**(undefined4 **)(param_1 + 0x58))(*(undefined4 **)(param_1 + 0x58),param_2);
  if (cVar6 != '\0') {
    *param_4 = true;
    goto LAB_0861b34d;
  }
  *param_4 = false;
  piVar13 = informationManager;
  uVar7 = (**(code **)(*(int *)param_2 + 0xd0))(param_2);
  if (((uVar7 & 0xffff) == 0) ||
     (iVar12 = *piVar13 + (uVar7 & 0xffff) * 8, (uint)*(ushort *)(iVar12 + -2) != uVar7 >> 0x10)) {
    local_2ec = (int *)0x0;
  }
  else {
    local_2ec = *(int **)(iVar12 + -8);
  }
  if (local_2ec == (int *)0x0) {
    *param_4 = true;
    *param_3 = false;
    return 1;
  }
  puVar8 = (undefined4 *)(**(code **)(*local_2ec + 0x28))(local_2ec);
  puVar14 = local_8c;
  for (iVar12 = 0x10; iVar12 != 0; iVar12 = iVar12 + -1) {
    *puVar14 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar14 = puVar14 + 1;
  }
  local_9c = local_7c;
  local_98 = local_78;
  local_94 = local_74;
  local_ac = local_8c[0];
  local_a8 = local_8c[1];
  local_a4 = local_8c[2];
  local_bc = local_6c;
  local_b8 = local_68;
  local_b4 = local_64;
  puVar8 = (undefined4 *)(**(code **)(*local_2ec + 0x1c))(local_2ec);
  local_cc = *puVar8;
  local_c8 = puVar8[1];
  piVar13 = (int *)0x0;
  local_c4 = puVar8[2];
  if (local_2ec != (int *)0xffffffdc) {
    piVar13 = (int *)local_2ec[0xb];
  }
  lVar15 = (longdouble)(**(code **)(*piVar13 + 0x1c))(piVar13);
  piVar13 = (int *)0x0;
  if (local_2ec != (int *)0xffffffdc) {
    piVar13 = (int *)local_2ec[0xb];
  }
  uVar16 = (**(code **)(*piVar13 + 0x14))(piVar13);
  pfVar9 = (float *)uVar16;
  fVar17 = local_b4 * pfVar9[2] + local_b8 * pfVar9[1] + local_bc * *pfVar9;
  if (fVar17 <= 0.0) {
    fVar4 = 0.0;
    if (fVar17 < 0.0) {
      fVar4 = _DAT_086648ec;
    }
  }
  else {
    fVar4 = 1.0;
  }
  iVar12 = 0;
  piVar13 = (int *)((ulonglong)uVar16 >> 0x20);
  if (local_2ec != (int *)0xffffffdc) {
    iVar12 = local_2ec[0xb];
    piVar13 = local_2ec;
  }
  piVar2 = *(int **)(*(int *)(iVar12 + 4) + 0x20);
  iVar12 = (**(code **)(*piVar2 + 0x98))(piVar2,2,piVar13,piVar13);
  fVar17 = *(float *)(*(int *)(iVar12 + 0x14) + 0xc);
  pfVar9 = (float *)(**(code **)(*(int *)param_1 + 0x1c))(param_1);
  local_280 = pfVar9[1];
  local_284 = *pfVar9;
  ref2::pos3ToPos2XZ((Pos3 *)&local_cc,(Pos2 *)&local_26c);
  ref2::vec3ToVec2XZ((Vec3 *)&local_bc,(Vec2 *)&local_274);
  pVVar19 = (Vec2 *)&local_28c;
  ref2::vec3ToVec2XZ((Vec3 *)(param_1 + 0x4c),pVVar19);
  pVVar21 = (Vec2 *)&local_274;
  pfVar9 = (float *)ref2::getNormal(pVVar21,(Vec2 *)&local_27c);
  fVar18 = *pfVar9;
  fVar1 = pfVar9[1];
  fVar5 = fVar1 * fVar1 + fVar18 * fVar18;
  if (_DAT_08665f9c <= ABS(fVar5 - 1.0)) {
    if (_DAT_0867850c <= ABS(fVar5)) {
      *pfVar9 = fVar18 * (1.0 / SQRT(fVar5));
      pfVar9[1] = fVar1 * (1.0 / SQRT(fVar5));
    }
    else {
      *pfVar9 = 0.0;
      pfVar9[1] = 0.0;
    }
  }
  this_00 = (BaseVector2<float,dice::ref2::VectorTraits2<float>> *)
            ref2::getNormal((Vec2 *)&local_28c,(Vec2 *)&local_294);
  ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::normalize(this_00);
  local_2a4 = local_26c;
  local_2a0 = local_268;
  ref2::operator*((ref2 *)&local_d4,fVar17,(BaseVector2 *)&local_27c);
  local_2bc = local_d4;
  local_2a4 = local_d4 + local_2a4;
  local_2b8 = local_d0;
  local_2a0 = local_d0 + local_2a0;
  local_2ac = local_284;
  local_2a8 = local_280;
  ref2::operator*((ref2 *)&local_d4,fVar17,(BaseVector2 *)&local_294);
  local_2c0 = local_d0;
  local_2c4 = local_d4;
  local_2ac = local_d4 + local_2ac;
  local_2a8 = local_d0 + local_2a8;
  local_2cc = local_2ac - local_2a4;
  local_2c8 = local_2a8 - local_2a0;
  fVar18 = SQRT(local_2c8 * local_2c8 + local_2cc * local_2cc);
  fVar1 = 1.0;
  local_298 = 1.0 / fVar18;
  local_29c = local_2cc * local_298;
  local_298 = local_298 * local_2c8;
  local_ec = local_2cc;
  local_e8 = local_2c8;
  if (fVar18 < fVar17 * _DAT_08679274) {
    pVVar21 = (Vec2 *)&local_27c;
    ref2::operator*((ref2 *)&local_d4,-1.0,(BaseVector2 *)pVVar21);
    local_234 = local_d4;
    local_230 = local_d0;
    iVar12 = *(int *)param_1;
    uVar20 = 2;
LAB_0861b874:
    (**(code **)(iVar12 + 0x38))(param_1,uVar20,pVVar21,pVVar19);
  }
  else {
    fVar18 = local_298 * local_278 + local_29c * local_27c;
    fVar17 = _DAT_086648ec;
    if ((_DAT_086648ec <= fVar18) && (fVar17 = fVar18, 1.0 < fVar18)) {
      fVar17 = fVar1;
    }
    if ((fVar17 <= 1.0) && (fVar1 = fVar17, fVar17 < _DAT_086648ec)) {
      fVar1 = _DAT_086648ec;
    }
    fVar17 = acosf(fVar1);
    local_2e0 = fVar17 - _DAT_08674bbc;
    if (local_298 * local_270 + local_29c * local_274 < 0.0) {
      if (local_2e0 <= 0.0) {
        fVar17 = 0.0;
        if (local_2e0 < 0.0) {
          fVar17 = _DAT_086648ec;
        }
      }
      else {
        fVar17 = 1.0;
      }
      local_2e0 = fVar17 * _DAT_08678f0c - local_2e0;
    }
    iVar12 = (**(code **)(*(int *)param_1 + 0x34))(param_1);
    if ((iVar12 == 1) || (ABS(local_2e0) < _DAT_086b8b70)) {
      local_2e4 = ABS(local_2e0);
      iVar12 = *(int *)param_1;
      uVar20 = 1;
      pVVar19 = pVVar21;
      goto LAB_0861b874;
    }
    local_234 = local_27c;
    local_230 = local_278;
    local_2e0 = _DAT_086b89ac;
    local_2e4 = _DAT_086b89ac;
  }
  iVar12 = 0;
  if (local_2ec != (int *)0xffffffdc) {
    iVar12 = local_2ec[0xb];
  }
  piVar13 = *(int **)(*(int *)(iVar12 + 4) + 0x20);
  iVar12 = (**(code **)(*piVar13 + 0x98))(piVar13,2,(ref2 *)&local_d4,(ref2 *)&local_d4);
  fVar17 = *(float *)(*(int *)(iVar12 + 0x14) + 8);
  iVar12 = 0;
  if (local_2ec != (int *)0xffffffdc) {
    iVar12 = local_2ec[0xb];
  }
  piVar13 = *(int **)(*(int *)(iVar12 + 4) + 0x20);
  iVar10 = (**(code **)(*piVar13 + 0x98))(piVar13,2,extraout_ECX,extraout_ECX);
  piVar13 = IAIPathfinding::instance;
  iVar12 = *IAIPathfinding::instance;
  uVar20 = *(undefined4 *)(*(int *)(iVar10 + 0x14) + 4);
  uVar11 = (**(code **)(*local_2ec + 0x1c))(local_2ec);
  iVar12 = (**(code **)(iVar12 + 0xb0))(piVar13,uVar20,uVar11);
  iVar10 = (**(code **)(*IAIPathfinding::instance + 0xac))(IAIPathfinding::instance,uVar20);
  if (*(int *)(iVar10 + 0xc4a4) < iVar12) {
    if (*(int *)(iVar10 + 0xc4a4) + 1 < iVar12) {
      if (_DAT_086b89a8 < local_2e4) {
LAB_0861bb8a:
        fVar17 = fVar17 * _DAT_08679268;
      }
      else if (_DAT_086b6cc8 < local_2e4) {
        fVar17 = fVar17 * _DAT_08686c54;
      }
    }
    else {
      if (_DAT_086b89a8 < local_2e4) goto LAB_0861bb3f;
      if (_DAT_086b6f44 < local_2e4) goto LAB_0861bb8a;
    }
  }
  else if (local_2e4 <= _DAT_086b6cc8) {
    if ((_DAT_086b6f44 < local_2e4) || (local_2e4 <= _DAT_086b89a4)) {
LAB_0861bb3f:
      fVar17 = fVar17 * _DAT_08679270;
    }
    else {
      fVar17 = fVar17 * _DAT_086648e8;
    }
  }
  else {
    fVar17 = fVar17 * _DAT_0867460c;
  }
  pfVar9 = *(float **)(param_2 + 4);
  if (((uint)pfVar9[0x37] & 1) == 0) {
    local_2d8[0] = 0.0;
  }
  else {
    local_2d8[0] = *pfVar9;
  }
  if (((uint)pfVar9[0x37] >> 3 & 1) == 0) {
    local_2dc = 0.0;
  }
  else {
    local_2dc = pfVar9[3];
  }
  fVar1 = 1.0;
  fVar5 = *(float *)(param_1 + 0x68) * local_278 + *(float *)(param_1 + 100) * local_27c;
  fVar18 = _DAT_086648ec;
  if ((_DAT_086648ec <= fVar5) && (fVar18 = fVar5, 1.0 < fVar5)) {
    fVar18 = fVar1;
  }
  if ((fVar18 <= 1.0) && (fVar1 = fVar18, fVar18 < _DAT_086648ec)) {
    fVar1 = _DAT_086648ec;
  }
  fVar18 = acosf(fVar1);
  updateAngle(local_2e0,fVar18 - _DAT_08674bbc,local_2d8,1.0,1.0,1.5);
  updateLinear(fVar17,fVar4 * (float)lVar15,*(float *)(param_1 + 0x60),&local_2dc,-1.0,1.0,1.0);
  fVar18 = local_2d8[0];
  *(float *)(param_1 + 100) = local_274;
  *(float *)(param_1 + 0x68) = local_270;
  *(float *)(param_1 + 0x60) = fVar4 * (float)lVar15;
  pIVar3 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(param_2 + 4);
  uVar20 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped(pIVar3,0);
  fVar17 = local_2dc;
  if ((char)uVar20 != '\0') {
    *(float *)pIVar3 = fVar18;
  }
  pIVar3 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(param_2 + 4);
  cVar6 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped(pIVar3,3,uVar20,uVar20)
  ;
  if (cVar6 != '\0') {
    *(float *)(pIVar3 + 0xc) = fVar17;
  }
LAB_0861b34d:
  *param_3 = true;
  return 1;
}

