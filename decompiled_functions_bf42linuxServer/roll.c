// Original: roll
// Cleaned: roll
// Address: 0x086324A0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::PlaneControl::roll(float, float, dice::ref2::io::PlayerInput*, dice::ref2::Mat4
   const&, float, bool, dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, dice::ref2::Vec3 const&,
   dice::bf::ai::IPIControlInfo3d*, float, bool, bool&) */

undefined4
dice::bf::ai::PlaneControl::roll
          (float param_1,float param_2,PlayerInput *param_3,Mat4 *param_4,float param_5,bool param_6
          ,Vec3 *param_7,Vec3 *param_8,Vec3 *param_9,Vec3 *param_10,Vec3 *param_11,Vec3 *param_12,
          IPIControlInfo3d *param_13,float param_14,bool param_15,bool *param_16)

{
  float __x;
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  ostream *poVar5;
  PlayerInput *extraout_ECX;
  PlayerInput *extraout_ECX_00;
  PlayerInput *extraout_ECX_01;
  PlayerInput *pPVar6;
  ostream *poVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 *puVar12;
  allocator *paVar13;
  undefined4 uVar14;
  float local_22c;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  float local_210;
  float local_20c;
  float local_208 [7];
  string local_1ec [16];
  allocator local_1dc [16];
  string local_1cc [16];
  allocator local_1bc [16];
  Debug local_1ac [16];
  ostream local_19c [224];
  undefined4 local_bc;
  float local_b8;
  undefined4 local_b4;
  float local_ac;
  float local_a8;
  float local_a4;
  undefined4 local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined4 local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  uVar3 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar3;
  *(char **)(codeCheckpointsStr + uVar3 * 4) = "AIPlanInterpreter/PlaneControl.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar3 * 4) = 0x2b6;
  local_208[5] = 0.0;
  local_208[6] = 0.0;
  local_208[3] = 0.0;
  local_208[4] = 0.0;
  local_208[1] = 0.0;
  local_208[2] = 0.0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_3c = 0.0;
  local_38 = 0.0;
  local_34 = 0.0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_5c = 0.0;
  local_58 = 0.0;
  local_54 = 0.0;
  local_6c = 0.0;
  local_68 = 0.0;
  local_64 = 0.0;
  iVar4 = (**(code **)(**(int **)(*(int *)(param_13 + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(param_13 + 4) + 0x20),5);
  uVar3 = *(uint *)(*(int *)(iVar4 + 8) + 0x54);
  bVar1 = 0;
  if (uVar3 < 0x37) {
    bVar1 = (byte)uVar3 & 0x1f;
    bVar1 = (byte)(*(uint *)(param_3 + 0xdc) >> bVar1) |
            (byte)(*(uint *)(param_3 + 0xe0) << 0x20 - bVar1);
    if ((uVar3 & 0x20) != 0) {
      bVar1 = (byte)(*(uint *)(param_3 + 0xe0) >> ((byte)uVar3 & 0x1f));
    }
    bVar1 = bVar1 & 1;
  }
  if (bVar1 == 0) {
    local_210 = 0.0;
  }
  else {
    local_210 = *(float *)(param_3 + uVar3 * 4);
  }
  iVar4 = (**(code **)(**(int **)(*(int *)(param_13 + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(param_13 + 4) + 0x20),5);
  uVar3 = *(uint *)(*(int *)(iVar4 + 8) + 0x110);
  bVar1 = 0;
  if (uVar3 < 0x37) {
    bVar1 = (byte)uVar3 & 0x1f;
    bVar1 = (byte)(*(uint *)(param_3 + 0xdc) >> bVar1) |
            (byte)(*(uint *)(param_3 + 0xe0) << 0x20 - bVar1);
    if ((uVar3 & 0x20) != 0) {
      bVar1 = (byte)(*(uint *)(param_3 + 0xe0) >> ((byte)uVar3 & 0x1f));
    }
    bVar1 = bVar1 & 1;
  }
  if (bVar1 == 0) {
    local_208[0] = 0.0;
  }
  else {
    local_208[0] = *(float *)(param_3 + uVar3 * 4);
  }
  iVar4 = (**(code **)(**(int **)(*(int *)(param_13 + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(param_13 + 4) + 0x20),5,param_13,param_13);
  uVar3 = *(uint *)(*(int *)(iVar4 + 8) + 0x10c);
  bVar1 = 0;
  if (uVar3 < 0x37) {
    bVar1 = (byte)uVar3 & 0x1f;
    bVar1 = (byte)(*(uint *)(param_3 + 0xdc) >> bVar1) |
            (byte)(*(uint *)(param_3 + 0xe0) << 0x20 - bVar1);
    if ((uVar3 & 0x20) != 0) {
      bVar1 = (byte)(*(uint *)(param_3 + 0xe0) >> ((byte)uVar3 & 0x1f));
    }
    bVar1 = bVar1 & 1;
  }
  if (bVar1 == 0) {
    local_20c = 0.0;
  }
  else {
    local_20c = *(float *)(param_3 + uVar3 * 4);
  }
  local_3c = *(float *)(param_4 + 0x10);
  local_38 = *(float *)(param_4 + 0x14);
  local_34 = *(float *)(param_4 + 0x18);
  local_5c = *(float *)param_4;
  local_58 = *(float *)(param_4 + 4);
  local_54 = *(float *)(param_4 + 8);
  local_4c = *(undefined4 *)(param_4 + 0x20);
  local_44 = *(undefined4 *)(param_4 + 0x28);
  local_48 = *(undefined4 *)(param_4 + 0x24);
  local_ac = *(float *)param_4;
  local_a8 = *(float *)(param_4 + 0x10);
  local_a4 = *(float *)(param_4 + 0x20);
  local_a0 = *(undefined4 *)(param_4 + 0x30);
  local_9c = *(float *)(param_4 + 4);
  local_98 = *(float *)(param_4 + 0x14);
  local_94 = *(float *)(param_4 + 0x24);
  local_90 = *(undefined4 *)(param_4 + 0x34);
  local_8c = *(float *)(param_4 + 8);
  local_88 = *(float *)(param_4 + 0x18);
  local_84 = *(float *)(param_4 + 0x28);
  local_80 = *(undefined4 *)(param_4 + 0x38);
  local_7c = *(undefined4 *)(param_4 + 0xc);
  local_78 = *(undefined4 *)(param_4 + 0x1c);
  local_74 = *(undefined4 *)(param_4 + 0x2c);
  local_70 = *(undefined4 *)(param_4 + 0x3c);
  fVar11 = 1.0;
  fVar9 = local_3c * *(float *)param_7 + local_38 * *(float *)(param_7 + 4) +
          local_34 * *(float *)(param_7 + 8);
  fVar10 = _DAT_086648ec;
  if ((_DAT_086648ec <= fVar9) && (fVar10 = fVar11, fVar9 <= 1.0)) {
    fVar10 = fVar9;
  }
  if ((fVar10 <= 1.0) && (fVar11 = fVar10, fVar10 < _DAT_086648ec)) {
    fVar11 = _DAT_086648ec;
  }
  fVar9 = acosf(fVar11);
  fVar9 = fVar9 - _DAT_08674bbc;
  __x = 1.0;
  fVar10 = local_34 * *(float *)(param_7 + 8) +
           local_38 * *(float *)(param_7 + 4) + local_3c * *(float *)param_7;
  fVar11 = _DAT_086648ec;
  if ((_DAT_086648ec <= fVar10) && (fVar11 = fVar10, 1.0 < fVar10)) {
    fVar11 = __x;
  }
  if ((fVar11 <= 1.0) && (__x = fVar11, fVar11 < _DAT_086648ec)) {
    __x = _DAT_086648ec;
  }
  fVar10 = acosf(__x);
  local_b8 = 1.0;
  local_bc = 0;
  local_b4 = 0;
  fVar10 = fVar10 - _DAT_08674bbc;
  local_6c = local_8c * 0.0 + local_ac * 0.0 + local_9c * 1.0;
  local_68 = local_a8 * 0.0 + local_98 * 1.0 + local_88 * 0.0;
  local_64 = local_a4 * 0.0 + local_94 * 1.0 + local_84 * 0.0;
  fVar11 = local_b8;
  if ((local_64 <= 1.0) && (fVar11 = local_64, local_64 < _DAT_086648ec)) {
    fVar11 = _DAT_086648ec;
  }
  fVar11 = asinf(fVar11);
  if (param_6) {
    poVar7 = (ostream *)0x1;
    param_14 = 1.0;
    iVar4 = (**(code **)(**(int **)(*(int *)(param_13 + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(param_13 + 4) + 0x20),5,param_13,param_13);
    local_220 = (*(float *)(*(int *)(iVar4 + 8) + 0x104) - fVar11) / (_DAT_086b9bc0 - ABS(local_58))
    ;
    if (_DAT_08674bbc < local_220) {
      local_220 = 1.5707964;
    }
    fVar10 = 1.0;
    local_220 = local_220 * _DAT_086648ec;
    fVar9 = _DAT_086648ec;
    if ((_DAT_086648ec <= local_58) && (fVar9 = fVar10, local_58 <= 1.0)) {
      fVar9 = local_58;
    }
    if ((fVar9 <= 1.0) && (fVar10 = fVar9, fVar9 < _DAT_086648ec)) {
      fVar10 = _DAT_086648ec;
    }
    local_228 = acosf(fVar10);
    local_228 = local_228 - _DAT_08674bbc;
    if (local_38 < 0.0) {
      fVar9 = 1.0;
      if ((local_228 <= 0.0) && (fVar9 = 0.0, local_228 < 0.0)) {
        fVar9 = _DAT_086648ec;
      }
      local_228 = fVar9 * _DAT_08678f0c - local_228;
    }
    local_21c = _DAT_086648ec * local_228;
  }
  else {
    poVar7 = (ostream *)0x0;
    local_220 = fVar9 * local_38;
    fVar11 = 1.0;
    local_22c = local_220 - *(float *)(param_12 + 4) * fVar10;
    local_218 = (1.0 - local_38) * fVar9;
    local_224 = local_218 - (1.0 - *(float *)(param_12 + 4)) * fVar10;
    fVar10 = local_54 * *(float *)(param_9 + 8) +
             local_5c * *(float *)param_9 + local_58 * *(float *)(param_9 + 4);
    fVar9 = _DAT_086648ec;
    if ((_DAT_086648ec <= fVar10) && (fVar9 = fVar10, 1.0 < fVar10)) {
      fVar9 = fVar11;
    }
    if ((fVar9 <= 1.0) && (fVar11 = fVar9, fVar9 < _DAT_086648ec)) {
      fVar11 = _DAT_086648ec;
    }
    local_21c = acosf(fVar11);
    local_21c = local_21c - _DAT_08674bbc;
    if (*(float *)(param_8 + 8) * local_54 +
        *(float *)(param_8 + 4) * local_58 + *(float *)param_8 * local_5c < 0.0) {
      local_21c = _DAT_0869d968 - local_21c;
    }
    fVar10 = 1.0;
    fVar11 = *(float *)(param_11 + 8) * *(float *)(param_9 + 8) +
             *(float *)(param_11 + 4) * *(float *)(param_9 + 4) +
             *(float *)param_11 * *(float *)param_9;
    fVar9 = _DAT_086648ec;
    if ((_DAT_086648ec <= fVar11) && (fVar9 = fVar11, 1.0 < fVar11)) {
      fVar9 = fVar10;
    }
    if ((fVar9 <= 1.0) && (fVar10 = fVar9, fVar9 < _DAT_086648ec)) {
      fVar10 = _DAT_086648ec;
    }
    local_228 = acosf(fVar10);
    local_228 = local_228 - _DAT_08674bbc;
    if (*(float *)(param_8 + 8) * *(float *)(param_11 + 8) +
        *(float *)(param_8 + 4) * *(float *)(param_11 + 4) + *(float *)param_8 * *(float *)param_11
        < 0.0) {
      local_228 = _DAT_0869d968 - local_228;
    }
    local_228 = local_21c - local_228;
    local_21c = local_21c - param_1;
    if (param_15) {
      bVar1 = _DAT_086b75c0 < local_228 |
              (byte)((ushort)((ushort)(NAN(_DAT_086b75c0) || NAN(local_228)) << 10) >> 8) |
              (byte)((ushort)((ushort)(_DAT_086b75c0 == local_228) << 0xe) >> 8);
    }
    else {
      bVar1 = local_228 < _DAT_08678f0c |
              (byte)((ushort)((ushort)(NAN(local_228) || NAN(_DAT_08678f0c)) << 10) >> 8) |
              (byte)((ushort)((ushort)(local_228 == _DAT_08678f0c) << 0xe) >> 8);
    }
    if (bVar1 == 0) {
      if (!param_15) {
        local_228 = -local_228;
      }
      local_228 = _DAT_0869d968 + local_228;
      *param_16 = true;
    }
    else {
      *param_16 = false;
    }
  }
  iVar4 = (**(code **)(**(int **)(*(int *)(param_13 + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(param_13 + 4) + 0x20),5,uVar3,uVar3);
  fVar9 = *(float *)(*(int *)(iVar4 + 8) + 0x28);
  iVar4 = (**(code **)(**(int **)(*(int *)(param_13 + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(param_13 + 4) + 0x20),5);
  fVar10 = *(float *)(*(int *)(iVar4 + 8) + 0x18);
  iVar4 = (**(code **)(**(int **)(*(int *)(param_13 + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(param_13 + 4) + 0x20),5);
  updateAngle(local_220,local_22c,local_208,*(float *)(*(int *)(iVar4 + 8) + 8),fVar10,fVar9);
  iVar4 = (**(code **)(**(int **)(*(int *)(param_13 + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(param_13 + 4) + 0x20),5);
  fVar9 = *(float *)(*(int *)(iVar4 + 8) + 0x2c);
  iVar4 = (**(code **)(**(int **)(*(int *)(param_13 + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(param_13 + 4) + 0x20),5);
  fVar10 = *(float *)(*(int *)(iVar4 + 8) + 0x1c);
  iVar4 = (**(code **)(**(int **)(*(int *)(param_13 + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(param_13 + 4) + 0x20),5);
  updateAngle(local_21c,local_228,&local_20c,*(float *)(*(int *)(iVar4 + 8) + 0xc),fVar10,fVar9);
  if ((char)poVar7 == '\0') {
    iVar4 = (**(code **)(**(int **)(*(int *)(param_13 + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(param_13 + 4) + 0x20),5,fVar10,fVar10);
    fVar9 = *(float *)(*(int *)(iVar4 + 8) + 0x30);
    iVar4 = (**(code **)(**(int **)(*(int *)(param_13 + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(param_13 + 4) + 0x20),5);
    fVar10 = *(float *)(*(int *)(iVar4 + 8) + 0x20);
    iVar4 = (**(code **)(**(int **)(*(int *)(param_13 + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(param_13 + 4) + 0x20),5);
    poVar7 = *(ostream **)(*(int *)(iVar4 + 8) + 0x10);
    updateAngle(local_218,local_224,&local_210,(float)poVar7,fVar10,fVar9);
  }
  else {
    local_210 = 0.0;
  }
  uVar8 = (**(code **)(**(int **)(*(int *)(param_13 + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(param_13 + 4) + 0x20),5,param_13,param_13);
  uVar14 = (undefined4)((ulonglong)uVar8 >> 0x20);
  uVar3 = *(uint *)(*(int *)((int)uVar8 + 8) + 0x50);
  if (0x36 < uVar3) {
    std::string::string(local_1ec,"",local_1dc);
    paVar13 = local_1bc;
    puVar12 = &DAT_08663f96;
    std::string::string(local_1cc,"",paVar13);
    ref2::Debug::Debug(local_1ac,4,local_1cc,0,local_1ec,puVar12,paVar13,uVar14);
    poVar7 = std::operator<<(local_19c,"1 setInput out of range: ");
    if (((*(uint *)(poVar7 + *(int *)(*(int *)poVar7 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar7 + *(int *)(*(int *)poVar7 + -0xc) + 0xc) & 8) == 0)) {
      poVar5 = (ostream *)std::ostream::operator<<(poVar7,uVar3);
    }
    else {
      poVar5 = (ostream *)std::ostream::operator<<(poVar7,uVar3);
    }
    poVar5 = std::operator<<(poVar5,". Max is: ");
    std::ostream::operator<<(poVar5,0x37);
    ref2::Debug::~Debug(local_1ac);
    std::string::~string(local_1cc);
    std::string::~string(local_1ec);
  }
  cVar2 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_3,uVar3,poVar7,poVar7);
  pPVar6 = extraout_ECX;
  if (cVar2 != '\0') {
    *(float *)(param_3 + uVar3 * 4) = param_14;
    pPVar6 = param_3;
  }
  uVar8 = (**(code **)(**(int **)(*(int *)(param_13 + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(param_13 + 4) + 0x20),5,pPVar6,pPVar6);
  fVar9 = local_208[0];
  uVar14 = (undefined4)((ulonglong)uVar8 >> 0x20);
  uVar3 = *(uint *)(*(int *)((int)uVar8 + 8) + 0x110);
  if (0x36 < uVar3) {
    std::string::string(local_1ec,"",local_1dc);
    paVar13 = local_1bc;
    puVar12 = &DAT_08663f96;
    std::string::string(local_1cc,"",paVar13);
    ref2::Debug::Debug(local_1ac,4,local_1cc,0,local_1ec,puVar12,paVar13,uVar14);
    poVar7 = std::operator<<(local_19c,"1 setInput out of range: ");
    if (((*(uint *)(poVar7 + *(int *)(*(int *)poVar7 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar7 + *(int *)(*(int *)poVar7 + -0xc) + 0xc) & 8) == 0)) {
      poVar5 = (ostream *)std::ostream::operator<<(poVar7,uVar3);
    }
    else {
      poVar5 = (ostream *)std::ostream::operator<<(poVar7,uVar3);
    }
    poVar5 = std::operator<<(poVar5,". Max is: ");
    std::ostream::operator<<(poVar5,0x37);
    ref2::Debug::~Debug(local_1ac);
    std::string::~string(local_1cc);
    std::string::~string(local_1ec);
  }
  cVar2 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_3,uVar3,poVar7,poVar7);
  pPVar6 = extraout_ECX_00;
  if (cVar2 != '\0') {
    *(float *)(param_3 + uVar3 * 4) = fVar9;
    pPVar6 = param_3;
  }
  uVar8 = (**(code **)(**(int **)(*(int *)(param_13 + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(param_13 + 4) + 0x20),5,pPVar6,pPVar6);
  fVar9 = local_20c;
  uVar14 = (undefined4)((ulonglong)uVar8 >> 0x20);
  uVar3 = *(uint *)(*(int *)((int)uVar8 + 8) + 0x10c);
  if (0x36 < uVar3) {
    std::string::string(local_1ec,"",local_1dc);
    paVar13 = local_1bc;
    puVar12 = &DAT_08663f96;
    std::string::string(local_1cc,"",paVar13);
    ref2::Debug::Debug(local_1ac,4,local_1cc,0,local_1ec,puVar12,paVar13,uVar14);
    poVar7 = std::operator<<(local_19c,"1 setInput out of range: ");
    if (((*(uint *)(poVar7 + *(int *)(*(int *)poVar7 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar7 + *(int *)(*(int *)poVar7 + -0xc) + 0xc) & 8) == 0)) {
      poVar5 = (ostream *)std::ostream::operator<<(poVar7,uVar3);
    }
    else {
      poVar5 = (ostream *)std::ostream::operator<<(poVar7,uVar3);
    }
    poVar5 = std::operator<<(poVar5,". Max is: ");
    std::ostream::operator<<(poVar5,0x37);
    ref2::Debug::~Debug(local_1ac);
    std::string::~string(local_1cc);
    std::string::~string(local_1ec);
  }
  cVar2 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_3,uVar3,poVar7,poVar7);
  pPVar6 = extraout_ECX_01;
  if (cVar2 != '\0') {
    *(float *)(param_3 + uVar3 * 4) = fVar9;
    pPVar6 = param_3;
  }
  uVar8 = (**(code **)(**(int **)(*(int *)(param_13 + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(param_13 + 4) + 0x20),5,pPVar6,pPVar6);
  fVar9 = local_210;
  uVar14 = (undefined4)((ulonglong)uVar8 >> 0x20);
  iVar4 = *(int *)((int)uVar8 + 8);
  uVar3 = *(uint *)(iVar4 + 0x54);
  if (0x36 < uVar3) {
    std::string::string(local_1ec,"",local_1dc);
    paVar13 = local_1bc;
    puVar12 = &DAT_08663f96;
    std::string::string(local_1cc,"",paVar13);
    ref2::Debug::Debug(local_1ac,4,local_1cc,0,local_1ec,puVar12,paVar13,uVar14);
    poVar7 = std::operator<<(local_19c,"1 setInput out of range: ");
    if (((*(uint *)(poVar7 + *(int *)(*(int *)poVar7 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar7 + *(int *)(*(int *)poVar7 + -0xc) + 0xc) & 8) == 0)) {
      poVar7 = (ostream *)std::ostream::operator<<(poVar7,uVar3);
    }
    else {
      poVar7 = (ostream *)std::ostream::operator<<(poVar7,uVar3);
    }
    poVar7 = std::operator<<(poVar7,". Max is: ");
    std::ostream::operator<<(poVar7,0x37);
    ref2::Debug::~Debug(local_1ac);
    std::string::~string(local_1cc);
    iVar4 = std::string::~string(local_1ec);
  }
  cVar2 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_3,uVar3,iVar4,iVar4);
  if (cVar2 != '\0') {
    *(float *)(param_3 + uVar3 * 4) = fVar9;
  }
  return 1;
}

