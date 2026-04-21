// Original: towardsDirection
// Cleaned: towardsDirection
// Address: 0x08631010


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::PlaneControl::towardsDirection(dice::ref2::Vec3 const&, float,
   dice::ref2::io::PlayerInput*, dice::ref2::Mat4 const&, float, float, bool, dice::ref2::Vec3
   const&, dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, dice::bf::ai::IPIMobile*,
   dice::bf::ai::IPIControlInfo3d*, float, float, bool) */

undefined4
dice::bf::ai::PlaneControl::towardsDirection
          (Vec3 *param_1,float param_2,PlayerInput *param_3,Mat4 *param_4,float param_5,
          float param_6,bool param_7,Vec3 *param_8,Vec3 *param_9,Vec3 *param_10,IPIMobile *param_11,
          IPIControlInfo3d *param_12,float param_13,float param_14,bool param_15)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  byte bVar6;
  char cVar7;
  uint uVar8;
  float *pfVar9;
  int iVar10;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  undefined4 extraout_EAX_01;
  ostream *poVar11;
  undefined4 uVar12;
  undefined4 extraout_EAX_02;
  undefined4 extraout_EAX_03;
  undefined4 extraout_EAX_04;
  undefined4 extraout_ECX;
  uint uVar13;
  PlayerInput *extraout_ECX_00;
  PlayerInput *extraout_ECX_01;
  PlayerInput *pPVar14;
  uint extraout_ECX_02;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar15;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined8 uVar16;
  float fVar17;
  float fVar18;
  undefined1 *puVar19;
  allocator *paVar20;
  float local_280;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1e8;
  float local_1e4;
  string local_1dc [16];
  allocator local_1cc [16];
  string local_1bc [16];
  Debug local_1ac [16];
  ostream local_19c [224];
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  float local_ac;
  float local_a8;
  float local_a4;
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
  float local_5c;
  float local_58;
  float local_54;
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
  *(char **)(codeCheckpointsStr + uVar8 * 4) = "AIPlanInterpreter/PlaneControl.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar8 * 4) = 0x192;
  local_3c = *(float *)(param_4 + 0x10);
  local_38 = *(float *)(param_4 + 0x14);
  local_34 = *(float *)(param_4 + 0x18);
  local_5c = *(float *)param_4;
  local_58 = *(float *)(param_4 + 4);
  local_54 = *(float *)(param_4 + 8);
  local_48 = *(float *)(param_4 + 0x24);
  local_44 = *(float *)(param_4 + 0x28);
  local_4c = *(float *)(param_4 + 0x20);
  local_2c = *(float *)param_1;
  local_28 = *(float *)(param_1 + 4);
  local_24 = *(float *)(param_1 + 8);
  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_2c);
  local_6c = local_4c;
  local_68 = local_48;
  local_64 = local_44;
  local_78 = 1.0;
  local_7c = 0.0;
  local_74 = 0.0;
  ref2::cross<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
            ((ref2 *)&local_9c,(BaseVector3 *)&local_7c,(BaseVector3 *)&local_6c);
  local_8c = local_9c;
  local_88 = local_98;
  local_84 = local_94;
  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_8c);
  cVar7 = '\0';
  ref2::cross<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
            ((ref2 *)&local_ac,(BaseVector3 *)&local_8c,(BaseVector3 *)&local_7c);
  local_9c = local_ac;
  local_98 = local_a8;
  local_94 = local_a4;
  ref2::cross<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
            ((ref2 *)&local_ac,(BaseVector3 *)&local_6c,(BaseVector3 *)&local_8c);
  local_7c = local_ac;
  local_78 = local_a8;
  local_74 = local_a4;
  if ((local_24 * local_44 + local_28 * local_48 + local_2c * local_4c < 0.0) ||
     (local_2c * local_9c + local_28 * local_98 + local_24 * local_94 < 0.0)) {
    cVar7 = '\x01';
  }
  pfVar9 = (float *)(**(code **)(*(int *)param_11 + 0x18))(param_11);
  fVar18 = pfVar9[2] * local_84 + pfVar9[1] * local_88 + *pfVar9 * local_8c;
  pfVar9 = (float *)(**(code **)(*(int *)param_11 + 0x18))(param_11);
  fVar2 = pfVar9[2] * local_74 + pfVar9[1] * local_78 + *pfVar9 * local_7c;
  pfVar9 = (float *)(**(code **)(*(int *)param_11 + 0x18))(param_11);
  fVar17 = _DAT_086644b8;
  fVar1 = fVar18 * _DAT_086644b8;
  fVar3 = pfVar9[2] * local_64 + pfVar9[1] * local_68 + *pfVar9 * local_6c;
  local_ac = *(float *)(param_4 + 0x20) * 0.0 +
             *(float *)(param_4 + 0x10) * fVar1 + *(float *)param_4 * 0.0 +
             *(float *)(param_4 + 0x30);
  local_a8 = *(float *)(param_4 + 0x24) * 0.0 +
             *(float *)(param_4 + 4) * 0.0 + *(float *)(param_4 + 0x14) * fVar1 +
             *(float *)(param_4 + 0x34);
  local_a4 = *(float *)(param_4 + 8) * 0.0 + fVar1 * *(float *)(param_4 + 0x18) +
             *(float *)(param_4 + 0x28) * 0.0 + *(float *)(param_4 + 0x38);
  local_bc = *(undefined4 *)(param_4 + 0x30);
  local_b8 = *(undefined4 *)(param_4 + 0x34);
  local_b4 = *(undefined4 *)(param_4 + 0x38);
  (**(code **)(*IAIDebugRenderer::instance + 8))
            (IAIDebugRenderer::instance,&local_bc,&local_ac,0xff0000,0x3d4ccccd);
  fVar1 = fVar2 * fVar17;
  local_ac = *(float *)(param_4 + 0x20) * 0.0 +
             *(float *)param_4 * fVar1 + *(float *)(param_4 + 0x10) * 0.0 +
             *(float *)(param_4 + 0x30);
  local_a8 = *(float *)(param_4 + 0x24) * 0.0 +
             *(float *)(param_4 + 4) * fVar1 + *(float *)(param_4 + 0x14) * 0.0 +
             *(float *)(param_4 + 0x34);
  local_a4 = fVar1 * *(float *)(param_4 + 8) + *(float *)(param_4 + 0x18) * 0.0 +
             *(float *)(param_4 + 0x28) * 0.0 + *(float *)(param_4 + 0x38);
  local_bc = *(undefined4 *)(param_4 + 0x30);
  local_b8 = *(undefined4 *)(param_4 + 0x34);
  local_b4 = *(undefined4 *)(param_4 + 0x38);
  (**(code **)(*IAIDebugRenderer::instance + 8))
            (IAIDebugRenderer::instance,&local_bc,&local_ac,0xff00,0x3d4ccccd);
  fVar17 = fVar17 * fVar3;
  local_ac = *(float *)param_4 * 0.0 + *(float *)(param_4 + 0x10) * 0.0 +
             *(float *)(param_4 + 0x20) * fVar17 + *(float *)(param_4 + 0x30);
  local_a8 = *(float *)(param_4 + 4) * 0.0 + *(float *)(param_4 + 0x14) * 0.0 +
             *(float *)(param_4 + 0x24) * fVar17 + *(float *)(param_4 + 0x34);
  local_a4 = *(float *)(param_4 + 8) * 0.0 + *(float *)(param_4 + 0x18) * 0.0 +
             fVar17 * *(float *)(param_4 + 0x28) + *(float *)(param_4 + 0x38);
  local_bc = *(undefined4 *)(param_4 + 0x30);
  local_b8 = *(undefined4 *)(param_4 + 0x34);
  local_b4 = *(undefined4 *)(param_4 + 0x38);
  (**(code **)(*IAIDebugRenderer::instance + 8))
            (IAIDebugRenderer::instance,&local_bc,&local_ac,0xff,0x3d4ccccd);
  local_1e4 = local_74 * local_54 + local_78 * local_58 + local_7c * local_5c;
  fVar1 = local_74 * local_34 + local_78 * local_38 + local_7c * local_3c;
  local_200 = param_5 / param_6;
  if (0.0 <= local_200) {
    if (1.0 < local_200) {
      local_200 = 1.0;
    }
  }
  else {
    local_200 = 0.0;
  }
  fVar4 = 0.0;
  fVar17 = param_14 / _DAT_086b9ba8;
  if ((0.0 <= fVar17) && (fVar4 = fVar17, 1.0 < fVar17)) {
    fVar4 = 1.0;
  }
  fVar17 = expf((1.0 - fVar4) * _DAT_086b9bac);
  fVar4 = ((fVar17 - 1.0) / _DAT_08674bcc) * _DAT_086b9bb0 + _DAT_086b9bb4;
  iVar10 = (**(code **)(**(int **)(*(int *)(param_12 + 4) + 0x20) + 0x98))
                     (*(int **)(*(int *)(param_12 + 4) + 0x20),5);
  fVar17 = *(float *)(*(int *)(iVar10 + 8) + 0x104);
  if (_DAT_086648ec <= fVar4) {
    if (fVar4 <= fVar17) {
      fVar17 = fVar4;
    }
  }
  else {
    fVar17 = -1.0;
  }
  if (0.0 < local_78) {
    if (0.0 < local_68) {
      if (fVar17 < 0.0) {
        fVar4 = (1.0 - local_78) * fVar17;
      }
      else {
        fVar4 = fVar17 * local_78;
      }
    }
    else {
      fVar4 = fVar17 / local_78;
    }
  }
  else {
    fVar4 = 1.0;
  }
  local_218 = 1.0;
  if (param_13 <= local_200) {
    local_204 = local_200;
  }
  else {
    local_204 = param_13;
  }
  fVar5 = local_74 * local_24 + local_7c * local_2c + local_78 * local_28;
  if (fVar5 <= fVar4) {
    fVar4 = fVar5;
  }
  local_200 = (1.0 - local_200) * fVar4 + local_200;
  fVar4 = 0.0;
  if (!param_7) {
    if (cVar7 == '\0') {
      fVar4 = local_8c * local_2c + local_28 * local_88 + local_24 * local_84;
    }
    else {
      fVar5 = local_8c * local_2c + local_28 * local_88 + local_24 * local_84;
      fVar4 = local_218;
      if (fVar5 <= 0.0) {
        if (0.0 <= fVar5) {
          fVar4 = 0.0;
        }
        else {
          fVar4 = -1.0;
        }
      }
    }
  }
  if ((((param_15) && (local_200 < 0.0)) &&
      (_DAT_086859c8 < local_64 * local_24 + local_6c * local_2c + local_68 * local_28)) &&
     (fVar4 < _DAT_08665fa0)) {
    local_280 = log10f(1.0 - local_200 * _DAT_08674bd0);
    if (local_280 <= _DAT_0867460c) {
      local_280 = 0.3;
    }
    if (0.0 <= local_280) {
      if (1.0 < local_280) {
        local_280 = 1.0;
      }
    }
    else {
      local_280 = 0.0;
    }
    local_200 = -local_280;
  }
  fVar5 = local_200;
  if (fVar17 < local_48) {
    fVar17 = log10f((local_48 - fVar17) * _DAT_08674bcc + 1.0);
    fVar5 = -fVar17;
    if (local_200 <= -fVar17) {
      fVar5 = local_200;
    }
  }
  local_218 = 1.0;
  local_208 = _DAT_086648ec;
  if ((_DAT_086648ec <= fVar18) && (local_208 = 1.0, fVar18 <= 1.0)) {
    local_208 = fVar18;
  }
  local_208 = local_208 + fVar5;
  if (_DAT_086648ec <= local_208) {
    if (1.0 < local_208) {
      local_208 = 1.0;
    }
  }
  else {
    local_208 = _DAT_086648ec;
  }
  fVar18 = _DAT_086648ec;
  if ((_DAT_086648ec <= fVar2) && (fVar18 = local_218, fVar2 <= 1.0)) {
    fVar18 = fVar2;
  }
  fVar4 = fVar4 - fVar18 * _DAT_08665fa0;
  fVar18 = _DAT_086648ec;
  if ((_DAT_086648ec <= fVar4) && (fVar18 = local_218, fVar4 <= 1.0)) {
    fVar18 = fVar4;
  }
  local_1e8 = -((local_34 * local_84 + local_38 * local_88 + local_3c * local_8c) * fVar18 +
               fVar1 * local_208);
  local_210 = (local_54 * local_74 + local_5c * local_7c + local_58 * local_78) * local_208 +
              (local_5c * local_8c + local_88 * local_58 + local_84 * local_54) * fVar18;
  if (fVar1 < 0.0) {
    if ((local_1e4 <= 0.0) && (local_218 = _DAT_086648ec, 0.0 <= local_1e4)) {
      local_218 = 0.0;
    }
    local_1e4 = (local_218 + local_218) - local_1e4;
  }
  iVar10 = (**(code **)(**(int **)(*(int *)(param_12 + 4) + 0x20) + 0x98))
                     (*(int **)(*(int *)(param_12 + 4) + 0x20),5,cVar7,cVar7);
  fVar2 = -*(float *)(*(int *)(iVar10 + 8) + 0x108);
  if (_DAT_086b9bb8 <= local_208) {
    fVar18 = ((_DAT_0866ebd4 - local_208) / _DAT_086b9bbc) * fVar18;
  }
  iVar10 = (**(code **)(**(int **)(*(int *)(param_12 + 4) + 0x20) + 0x98))
                     (*(int **)(*(int *)(param_12 + 4) + 0x20),5,param_4 + 0x30,param_4 + 0x30);
  fVar1 = *(float *)(*(int *)(iVar10 + 8) + 0x108);
  if ((fVar2 <= fVar18) && (fVar2 = fVar1, fVar18 <= fVar1)) {
    fVar2 = fVar18;
  }
  fVar18 = _DAT_086648ec;
  if ((_DAT_086648ec <= fVar3) && (fVar18 = 1.0, fVar3 <= 1.0)) {
    fVar18 = fVar3;
  }
  local_20c = fVar18 * _DAT_086648e8 + fVar2 + local_1e4;
  if (_DAT_086648ec <= local_20c) {
    if (1.0 < local_20c) {
      local_20c = 1.0;
    }
  }
  else {
    local_20c = _DAT_086648ec;
  }
  if (_DAT_086648ec <= local_210) {
    if (1.0 < local_210) {
      local_210 = 1.0;
    }
  }
  else {
    local_210 = _DAT_086648ec;
  }
  local_214 = 1.0;
  if (_DAT_086648ec <= local_1e8) {
    if (local_1e8 <= 1.0) {
      local_214 = local_1e8;
    }
  }
  else {
    local_214 = _DAT_086648ec;
  }
  uVar16 = (**(code **)(**(int **)(*(int *)(param_12 + 4) + 0x20) + 0x98))
                     (*(int **)(*(int *)(param_12 + 4) + 0x20),5,extraout_ECX,extraout_ECX);
  uVar12 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uVar8 = *(uint *)(*(int *)((int)uVar16 + 8) + 0x50);
  if (0x36 < uVar8) {
    std::string::string((string *)&local_bc,"",(allocator *)local_1bc);
    paVar20 = (allocator *)local_1dc;
    puVar19 = &DAT_08663f96;
    std::string::string((string *)local_1cc,"",paVar20);
    ref2::Debug::Debug(local_1ac,4,(string *)local_1cc,0,&local_bc,puVar19,paVar20,uVar12);
    poVar11 = std::operator<<(local_19c,"1 setInput out of range: ");
    if (((*(uint *)(poVar11 + *(int *)(*(int *)poVar11 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar11 + *(int *)(*(int *)poVar11 + -0xc) + 0xc) & 8) == 0)) {
      poVar11 = (ostream *)std::ostream::operator<<(poVar11,uVar8);
    }
    else {
      poVar11 = (ostream *)std::ostream::operator<<(poVar11,uVar8);
    }
    poVar11 = std::operator<<(poVar11,". Max is: ");
    std::ostream::operator<<(poVar11,0x37);
    ref2::Debug::~Debug(local_1ac);
    std::string::~string((string *)local_1cc);
    std::string::~string((string *)&local_bc);
    bVar6 = 0;
    uVar13 = extraout_ECX_02;
    if (0x36 < uVar8) goto LAB_08631b01;
  }
  bVar6 = (byte)uVar8 & 0x1f;
  uVar13 = uVar8 & 0x20;
  bVar6 = (byte)(*(uint *)(param_3 + 0xdc) >> bVar6) |
          (byte)(*(uint *)(param_3 + 0xe0) << 0x20 - bVar6);
  if (uVar13 != 0) {
    bVar6 = (byte)(*(uint *)(param_3 + 0xe0) >> ((byte)uVar8 & 0x1f));
  }
  bVar6 = bVar6 & 1;
LAB_08631b01:
  if (bVar6 != 0) {
    *(float *)(param_3 + uVar8 * 4) = local_204;
  }
  iVar10 = (**(code **)(**(int **)(*(int *)(param_12 + 4) + 0x20) + 0x98))
                     (*(int **)(*(int *)(param_12 + 4) + 0x20),5,uVar13,uVar13);
  uVar8 = *(uint *)(*(int *)(iVar10 + 8) + 0x110);
  if (local_214 < 0.0) {
    fVar18 = log10f(_DAT_0866ebd4 - local_214 * _DAT_08674bcc);
    fVar18 = -fVar18;
    uVar12 = extraout_EAX_04;
    uVar15 = extraout_EDX_04;
  }
  else {
    fVar18 = log10f(local_214 * _DAT_08674bcc + _DAT_0866ebd4);
    uVar12 = extraout_EAX;
    uVar15 = extraout_EDX;
  }
  if (0x36 < uVar8) {
    std::string::string(local_1dc,"",local_1cc);
    paVar20 = (allocator *)&local_bc;
    puVar19 = &DAT_08663f96;
    std::string::string(local_1bc,"",paVar20);
    ref2::Debug::Debug(local_1ac,4,local_1bc,0,local_1dc,puVar19,paVar20,uVar15);
    poVar11 = std::operator<<(local_19c,"1 setInput out of range: ");
    if (((*(uint *)(poVar11 + *(int *)(*(int *)poVar11 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar11 + *(int *)(*(int *)poVar11 + -0xc) + 0xc) & 8) == 0)) {
      poVar11 = (ostream *)std::ostream::operator<<(poVar11,uVar8);
    }
    else {
      poVar11 = (ostream *)std::ostream::operator<<(poVar11,uVar8);
    }
    poVar11 = std::operator<<(poVar11,". Max is: ");
    std::ostream::operator<<(poVar11,0x37);
    ref2::Debug::~Debug(local_1ac);
    std::string::~string(local_1bc);
    uVar12 = std::string::~string(local_1dc);
  }
  cVar7 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_3,uVar8,uVar12,uVar12);
  pPVar14 = extraout_ECX_00;
  if (cVar7 != '\0') {
    *(float *)(param_3 + uVar8 * 4) = fVar18;
    pPVar14 = param_3;
  }
  iVar10 = (**(code **)(**(int **)(*(int *)(param_12 + 4) + 0x20) + 0x98))
                     (*(int **)(*(int *)(param_12 + 4) + 0x20),5,pPVar14,pPVar14);
  uVar8 = *(uint *)(*(int *)(iVar10 + 8) + 0x10c);
  if (local_20c < 0.0) {
    fVar18 = log10f(_DAT_0866ebd4 - local_20c * _DAT_08674bcc);
    fVar18 = -fVar18;
    uVar12 = extraout_EAX_03;
    uVar15 = extraout_EDX_03;
  }
  else {
    fVar18 = log10f(local_20c * _DAT_08674bcc + _DAT_0866ebd4);
    uVar12 = extraout_EAX_00;
    uVar15 = extraout_EDX_00;
  }
  if (0x36 < uVar8) {
    std::string::string(local_1dc,"",local_1cc);
    paVar20 = (allocator *)&local_bc;
    puVar19 = &DAT_08663f96;
    std::string::string(local_1bc,"",paVar20);
    ref2::Debug::Debug(local_1ac,4,local_1bc,0,local_1dc,puVar19,paVar20,uVar15);
    poVar11 = std::operator<<(local_19c,"1 setInput out of range: ");
    if (((*(uint *)(poVar11 + *(int *)(*(int *)poVar11 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar11 + *(int *)(*(int *)poVar11 + -0xc) + 0xc) & 8) == 0)) {
      poVar11 = (ostream *)std::ostream::operator<<(poVar11,uVar8);
    }
    else {
      poVar11 = (ostream *)std::ostream::operator<<(poVar11,uVar8);
    }
    poVar11 = std::operator<<(poVar11,". Max is: ");
    std::ostream::operator<<(poVar11,0x37);
    ref2::Debug::~Debug(local_1ac);
    std::string::~string(local_1bc);
    uVar12 = std::string::~string(local_1dc);
  }
  cVar7 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_3,uVar8,uVar12,uVar12);
  pPVar14 = extraout_ECX_01;
  if (cVar7 != '\0') {
    *(float *)(param_3 + uVar8 * 4) = fVar18;
    pPVar14 = param_3;
  }
  iVar10 = (**(code **)(**(int **)(*(int *)(param_12 + 4) + 0x20) + 0x98))
                     (*(int **)(*(int *)(param_12 + 4) + 0x20),5,pPVar14,pPVar14);
  uVar8 = *(uint *)(*(int *)(iVar10 + 8) + 0x54);
  if (local_210 < 0.0) {
    fVar18 = log10f(_DAT_0866ebd4 - local_210 * _DAT_08674bcc);
    fVar18 = -fVar18;
    uVar12 = extraout_EAX_02;
    uVar15 = extraout_EDX_02;
  }
  else {
    fVar18 = log10f(local_210 * _DAT_08674bcc + _DAT_0866ebd4);
    uVar12 = extraout_EAX_01;
    uVar15 = extraout_EDX_01;
  }
  if (0x36 < uVar8) {
    std::string::string(local_1dc,"",local_1cc);
    paVar20 = (allocator *)&local_bc;
    puVar19 = &DAT_08663f96;
    std::string::string(local_1bc,"",paVar20);
    ref2::Debug::Debug(local_1ac,4,local_1bc,0,local_1dc,puVar19,paVar20,uVar15);
    poVar11 = std::operator<<(local_19c,"1 setInput out of range: ");
    if (((*(uint *)(poVar11 + *(int *)(*(int *)poVar11 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar11 + *(int *)(*(int *)poVar11 + -0xc) + 0xc) & 8) == 0)) {
      poVar11 = (ostream *)std::ostream::operator<<(poVar11,uVar8);
    }
    else {
      poVar11 = (ostream *)std::ostream::operator<<(poVar11,uVar8);
    }
    poVar11 = std::operator<<(poVar11,". Max is: ");
    std::ostream::operator<<(poVar11,0x37);
    ref2::Debug::~Debug(local_1ac);
    std::string::~string(local_1bc);
    uVar12 = std::string::~string(local_1dc);
  }
  cVar7 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_3,uVar8,uVar12,uVar12);
  if (cVar7 != '\0') {
    *(float *)(param_3 + uVar8 * 4) = fVar18;
  }
  return 1;
}

