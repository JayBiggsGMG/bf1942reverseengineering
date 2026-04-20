// Original: execute
// Cleaned: execute
// Address: 0x0862A610


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::EntryTankMoveToDirection::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*,
   bool&, bool&) */

undefined4 __thiscall
dice::bf::ai::EntryTankMoveToDirection::execute
          (EntryTankMoveToDirection *this,BotScript *param_1,Bot *param_2,bool *param_3,
          bool *param_4)

{
  float fVar1;
  Input<dice::ref2::io::PlayerInputMap,55u> *pIVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  double dVar6;
  char cVar7;
  uint uVar8;
  AIObjectPhysical *this_00;
  Vec2 *pVVar9;
  float *pfVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  undefined2 extraout_var;
  undefined4 extraout_ECX;
  int *piVar16;
  ushort uVar17;
  longdouble lVar18;
  float fVar19;
  float fVar20;
  Pos2 *pPVar21;
  float local_270;
  float local_234;
  float local_230;
  int *local_224;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  undefined1 local_1f5;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  float local_1d4;
  float local_1d0;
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
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  
  uVar8 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar8;
  *(char **)(codeCheckpointsStr + uVar8 * 4) = "AIPlanInterpreter/EntryTankMoveToDirection.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar8 * 4) = 0x45;
  local_19c = 0.0;
  local_198 = 0.0;
  local_1a4 = 0.0;
  local_1a0 = 0.0;
  local_1ac = 0.0;
  local_1b4 = 0.0;
  local_1b0 = 0.0;
  local_1bc = 0.0;
  local_1b8 = 0.0;
  local_1c4 = 0.0;
  local_1c0 = 0.0;
  local_1cc = 0.0;
  local_1c8 = 0.0;
  local_1d4 = 0.0;
  local_1d0 = 0.0;
  local_1dc = 0;
  local_1d8 = 0;
  local_1e4 = 0;
  local_1e0 = 0;
  local_1a8 = 0.0;
  cVar7 = (**(code **)**(undefined4 **)(param_1 + 0x58))(*(undefined4 **)(param_1 + 0x58),param_2);
  piVar16 = informationManager;
  if (cVar7 != '\0') {
    *param_4 = true;
    *param_3 = true;
    return 1;
  }
  *param_4 = false;
  uVar8 = (**(code **)(*(int *)param_2 + 0xd0))(param_2);
  if (((uVar8 & 0xffff) == 0) ||
     (iVar12 = *piVar16 + (uVar8 & 0xffff) * 8, (uint)*(ushort *)(iVar12 + -2) != uVar8 >> 0x10)) {
    local_224 = (int *)0x0;
  }
  else {
    local_224 = *(int **)(iVar12 + -8);
  }
  if (local_224 == (int *)0x0) {
    *param_4 = true;
    *param_3 = false;
    return 1;
  }
  this_00 = (AIObjectPhysical *)
            (**(code **)(*(int *)local_224[8] + 0x98))((int *)local_224[8],1,local_224,local_224);
  cVar7 = AIObjectPhysical::hasPhysicsEnabled(this_00);
  if (cVar7 == '\0') {
    iVar12 = (**(code **)(*local_224 + 0x30))(local_224);
    AIObjectPhysical::enablePhysics(this_00,iVar12);
  }
  pPVar21 = (Pos2 *)&local_19c;
  pVVar9 = (Vec2 *)(**(code **)(*local_224 + 0x1c))(local_224,pPVar21,param_2,param_2);
  ref2::pos3ToPos2XZ(pVVar9,pPVar21);
  pfVar10 = &local_1c4;
  (**(code **)(*local_224 + 0x2c))((Vec3 *)&local_18c,local_224);
  ref2::vec3ToVec2XZ((Vec3 *)&local_18c,pVVar9);
  pVVar9 = (Vec2 *)&local_1bc;
  ref2::getNormal((Vec2 *)&local_1c4,pVVar9);
  fVar19 = local_1bc * local_1bc + local_1b8 * local_1b8;
  if (_DAT_08665f9c <= ABS(fVar19 - 1.0)) {
    if (_DAT_0867850c <= ABS(fVar19)) {
      local_1b8 = local_1b8 * (1.0 / SQRT(fVar19));
      local_1bc = local_1bc * (1.0 / SQRT(fVar19));
    }
    else {
      local_1bc = 0.0;
      local_1b8 = 0.0;
    }
  }
  piVar16 = (int *)0x0;
  if (local_224 != (int *)0xffffffdc) {
    piVar16 = (int *)local_224[0xb];
  }
  lVar18 = (longdouble)(**(code **)(*piVar16 + 0x1c))(piVar16,pVVar9,pfVar10);
  (**(code **)(*local_224 + 0x2c))((Vec3 *)&local_18c,local_224);
  piVar16 = (int *)0x0;
  if (local_224 != (int *)0xffffffdc) {
    piVar16 = (int *)local_224[0xb];
  }
  pfVar10 = (float *)(**(code **)(*piVar16 + 0x14))(piVar16);
  fVar19 = pfVar10[2] * local_184 + pfVar10[1] * local_188 + *pfVar10 * local_18c;
  fVar3 = 1.0;
  if ((fVar19 <= 0.0) && (fVar3 = 0.0, fVar19 < 0.0)) {
    fVar3 = _DAT_086648ec;
  }
  fVar3 = fVar3 * (float)lVar18;
  cVar7 = (**(code **)**(undefined4 **)(param_1 + 0x5c))
                    (*(undefined4 **)(param_1 + 0x5c),param_2,(Vec3 *)&local_18c,(Vec3 *)&local_18c)
  ;
  if (cVar7 != '\0') {
    ref2::vec3ToVec2XZ((Vec3 *)(param_1 + 0x4c),(Vec2 *)&local_1b4);
    if (local_1c4 * local_1b4 + local_1c0 * local_1b0 <= 0.0) {
      fVar19 = 1.0;
      fVar20 = local_1bc * local_1b4 + local_1b0 * local_1b8;
      fVar1 = fVar19;
      if (fVar20 <= 1.0) {
        fVar1 = fVar20;
      }
      if (fVar1 <= -1.0) {
        fVar1 = -1.0;
      }
      if ((fVar1 <= 0.0) && (fVar19 = 0.0, fVar1 < 0.0)) {
        fVar19 = -1.0;
      }
      fVar19 = fVar19 * _DAT_08674bbc;
      local_270 = 0.0;
    }
    else {
      fVar1 = 1.0;
      fVar19 = local_1b0 * local_1b8 + local_1bc * local_1b4;
      fVar20 = -1.0;
      if (1.0 < fVar19) {
        fVar19 = fVar1;
      }
      if (-1.0 < fVar19) {
        fVar20 = fVar19;
      }
      if ((fVar20 <= 1.0) && (fVar1 = fVar20, fVar20 < -1.0)) {
        fVar1 = -1.0;
      }
      fVar19 = acosf(fVar1);
      fVar19 = fVar19 - _DAT_08674bbc;
      local_270 = 0.0;
    }
    goto LAB_0862a9f2;
  }
  pfVar10 = (float *)(**(code **)(*(int *)param_1 + 0x1c))(param_1);
  local_1c8 = pfVar10[1];
  local_1cc = *pfVar10;
  pfVar10 = (float *)(**(code **)(*(int *)param_1 + 0x24))(param_1,param_3);
  local_1d0 = pfVar10[1];
  local_1ec = local_1cc - local_19c;
  local_1d4 = *pfVar10;
  local_1e8 = local_1c8 - local_198;
  local_210 = SQRT(local_1e8 * local_1e8 + local_1ec * local_1ec);
  local_1f4 = local_1d4 - local_19c;
  local_1f0 = local_1d0 - local_198;
  fVar19 = SQRT(local_1f0 * local_1f0 + local_1f4 * local_1f4);
  iVar12 = 0;
  if (local_224 != (int *)0xffffffdc) {
    iVar12 = local_224[0xb];
  }
  piVar16 = *(int **)(*(int *)(iVar12 + 4) + 0x20);
  local_1ac = local_1f4;
  local_1a8 = local_1f0;
  local_1a4 = local_1ec;
  local_1a0 = local_1e8;
  local_18c = local_1f4;
  local_188 = local_1f0;
  iVar13 = (**(code **)(*piVar16 + 0x98))(piVar16,2,extraout_ECX,extraout_ECX);
  piVar16 = IAIPathfinding::instance;
  iVar12 = *IAIPathfinding::instance;
  uVar11 = *(undefined4 *)(*(int *)(iVar13 + 0x14) + 4);
  uVar14 = (**(code **)(*local_224 + 0x1c))(local_224);
  iVar13 = (**(code **)(iVar12 + 0xb0))(piVar16,uVar11,uVar14);
  piVar16 = IAIPathfinding::instance;
  iVar12 = *IAIPathfinding::instance;
  uVar14 = (**(code **)(*local_224 + 0x1c))(local_224);
  iVar15 = (**(code **)(iVar12 + 0xb0))(piVar16,uVar11,uVar14);
  iVar12 = (**(code **)(*IAIPathfinding::instance + 0xac))(IAIPathfinding::instance,uVar11);
  iVar12 = *(int *)(iVar12 + 0xc4a4);
  fVar20 = _DAT_08674604;
  if ((iVar15 != iVar12) && (fVar20 = _DAT_08679588, iVar15 != iVar12 + 1)) {
    fVar20 = fVar3 * _DAT_086856a0;
  }
  local_214 = fVar19;
  if (local_210 < fVar20) {
    local_1cc = local_1d4;
    local_1c8 = local_1d0;
    local_1a4 = local_1ac;
    local_1a0 = local_1a8;
    (**(code **)(*(int *)param_1 + 0x28))(param_1,param_2,&local_1f5,local_1ac);
    pfVar10 = (float *)(**(code **)(*(int *)param_1 + 0x24))(param_1,param_3);
    local_1d0 = pfVar10[1];
    local_1d4 = *pfVar10;
    local_200 = local_1d0 - local_198;
    local_204 = local_1d4 - local_19c;
    local_214 = SQRT(local_200 * local_200 + local_204 * local_204);
    local_210 = fVar19;
    local_1ac = local_204;
    local_1a8 = local_200;
    local_18c = local_204;
    local_188 = local_200;
  }
  if (*param_3 == false) {
    *param_4 = true;
    return 1;
  }
  local_1b4 = local_1ac * (_DAT_0866ebd4 / local_214);
  local_1b0 = local_1a8 * (_DAT_0866ebd4 / local_214);
  if (iVar15 == iVar12) {
    local_1b4 = local_1b4 * 0.0;
    local_1b0 = local_1b0 * 0.0;
  }
  else {
    fVar19 = _DAT_086856a0;
    if (iVar15 != iVar12 + 1) {
      fVar19 = _DAT_086b8e94;
    }
    fVar20 = 0.0;
    fVar19 = fVar3 * fVar19 - local_210;
    if (0.0 < fVar19) {
      fVar20 = fVar19;
    }
    local_1b4 = local_1b4 * fVar20;
    local_1b0 = fVar20 * local_1b0;
  }
  local_1b4 = local_1a4 + local_1b4;
  local_1b0 = local_1a0 + local_1b0;
  ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::normalize
            ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_1b4);
  fVar1 = 1.0;
  fVar19 = local_1b4 * local_1bc + local_1b0 * local_1b8;
  fVar20 = 1.0;
  if (fVar19 <= 1.0) {
    fVar20 = fVar19;
  }
  if (fVar20 <= -1.0) {
    fVar20 = -1.0;
  }
  if ((fVar20 <= 1.0) && (local_270 = -1.0, fVar1 = fVar20, fVar20 < -1.0)) {
    fVar1 = local_270;
  }
  fVar19 = acosf(fVar1);
  fVar19 = fVar19 - _DAT_08674bbc;
  local_230 = 1.0;
  if ((fVar19 <= 0.0) && (local_230 = _DAT_086648ec, 0.0 <= fVar19)) {
    local_230 = 0.0;
  }
  local_234 = fVar19;
  if (fVar19 < 0.0) {
    local_234 = -fVar19;
  }
  fVar20 = local_1b0 * local_1c0 + local_1b4 * local_1c4;
  cVar7 = (**(code **)(*(int *)param_1 + 0x2c))(param_1);
  if (cVar7 != '\0') {
    if ((0.0 < fVar20) &&
       (uVar17 = (ushort)(_DAT_086b6d04 < local_234) << 8 |
                 (ushort)(NAN(_DAT_086b6d04) || NAN(local_234)) << 10 |
                 (ushort)(_DAT_086b6d04 == local_234) << 0xe, (char)(uVar17 >> 8) == '\0')) {
      (**(code **)(*(int *)param_1 + 0x30))(param_1,0,uVar17,uVar17);
    }
    fVar19 = local_230 * _DAT_08665fa4 * _DAT_086869f8;
    local_270 = 0.0;
    goto LAB_0862a9f2;
  }
  ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::normalize
            ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_1c4);
  uVar17 = (ushort)(local_234 < _DAT_086b89a8) << 8 |
           (ushort)(NAN(local_234) || NAN(_DAT_086b89a8)) << 10 |
           (ushort)(local_234 == _DAT_086b89a8) << 0xe;
  if (((char)(uVar17 >> 8) == '\0') ||
     (uVar17 = (ushort)(0.0 < fVar20) << 8 | (ushort)NAN(fVar20) << 10 |
               (ushort)(fVar20 == 0.0) << 0xe, (char)(uVar17 >> 8) == '\0')) {
    (**(code **)(*(int *)param_1 + 0x30))
              (param_1,1,CONCAT22(extraout_var,uVar17),CONCAT22(extraout_var,uVar17));
    fVar19 = local_230 * _DAT_08665fa4 * _DAT_086869f8;
  }
  iVar15 = 0;
  if (local_224 != (int *)0xffffffdc) {
    iVar15 = local_224[0xb];
  }
  piVar16 = *(int **)(*(int *)(iVar15 + 4) + 0x20);
  iVar15 = (**(code **)(*piVar16 + 0x98))(piVar16,2,0xbf800000,0xbf800000);
  fVar1 = *(float *)(*(int *)(iVar15 + 0x14) + 8);
  if (iVar12 < iVar13) {
    fVar4 = fVar1;
    if (iVar12 + 1 < iVar13) {
      if ((local_234 <= _DAT_086b89a8) || (_DAT_08674614 <= local_210)) {
        if ((_DAT_086b6cc8 < local_234) && (local_210 < _DAT_08674614)) {
          local_190 = (float)_DAT_086b9850 * fVar1;
          fVar4 = local_190;
        }
      }
      else {
        local_190 = (float)_DAT_0869dec8 * fVar1;
        fVar4 = local_190;
        if (_DAT_08679588 <= local_190) {
          fVar4 = _DAT_08679588;
        }
      }
    }
    else {
      fVar5 = _DAT_08674bc8;
      dVar6 = _DAT_086a9360;
      if (((_DAT_086b89a8 < local_234) ||
          (fVar5 = _DAT_08674604, dVar6 = _DAT_0869dec8, _DAT_086b6f44 < local_234)) &&
         (fVar4 = fVar5, local_190 = (float)dVar6 * fVar1, local_190 < fVar4)) {
        fVar4 = local_190;
      }
      if (_DAT_0867c96c < local_210) {
        fVar4 = fVar1;
      }
    }
  }
  else {
    if (local_234 <= _DAT_086b6cc8) {
      if (_DAT_086b6f44 < local_234) {
        fVar5 = fVar1 * _DAT_08679270;
        fVar4 = _DAT_08674bc8;
        goto LAB_0862b28f;
      }
      if (_DAT_086b89a4 < local_234) {
        fVar5 = fVar1 * _DAT_086648e8;
        fVar4 = _DAT_08684fe0;
        goto LAB_0862b28f;
      }
      fVar4 = fVar1 * _DAT_08679270;
    }
    else {
      fVar5 = fVar1 * _DAT_0867460c;
      fVar4 = _DAT_08674bc4;
LAB_0862b28f:
      if (fVar5 < fVar4) {
        fVar4 = fVar5;
      }
    }
    if (_DAT_08674bb8 < local_210) {
      fVar4 = fVar1 * _DAT_08679270;
    }
  }
  local_270 = *(float *)(param_1 + 0x44);
  if (fVar4 < local_270) {
    local_270 = fVar4;
  }
  if (fVar20 < 0.0) {
    local_270 = 0.0;
  }
LAB_0862a9f2:
  fVar20 = 1.0;
  pfVar10 = *(float **)(param_2 + 4);
  if (((uint)pfVar10[0x37] & 1) == 0) {
    local_208 = 0.0;
  }
  else {
    local_208 = *pfVar10;
  }
  if (((uint)pfVar10[0x37] >> 3 & 1) == 0) {
    local_20c = 0.0;
  }
  else {
    local_20c = pfVar10[3];
  }
  fVar1 = local_1c4 * *(float *)(param_1 + 100) + *(float *)(param_1 + 0x68) * local_1c0;
  fVar4 = fVar20;
  if (fVar1 <= 1.0) {
    fVar4 = fVar1;
  }
  if (fVar4 <= -1.0) {
    fVar4 = -1.0;
  }
  if ((fVar4 <= 1.0) && (fVar20 = fVar4, fVar4 < -1.0)) {
    fVar20 = -1.0;
  }
  fVar20 = acosf(fVar20);
  updateAngle(fVar19,fVar20,&local_208,1.0,1.0,0.8);
  updateLinear(local_270,fVar3,*(float *)(param_1 + 0x60),&local_20c,-0.9,1.0,1.0);
  fVar20 = local_208;
  *(float *)(param_1 + 100) = local_1c4;
  *(float *)(param_1 + 0x68) = local_1c0;
  *(float *)(param_1 + 0x60) = fVar3;
  pIVar2 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(param_2 + 4);
  uVar11 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped(pIVar2,0);
  fVar19 = local_20c;
  if ((char)uVar11 != '\0') {
    *(float *)pIVar2 = fVar20;
  }
  pIVar2 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)(param_2 + 4);
  cVar7 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped(pIVar2,3,uVar11,uVar11)
  ;
  if (cVar7 != '\0') {
    *(float *)(pIVar2 + 0xc) = fVar19;
  }
  *param_3 = true;
  return 1;
}

