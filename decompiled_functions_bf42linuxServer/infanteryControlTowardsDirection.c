// Original: infanteryControlTowardsDirection
// Cleaned: infanteryControlTowardsDirection
// Address: 0x0862E070


/* WARNING: Removing unreachable block (ram,0x0862e580) */
/* WARNING: Removing unreachable block (ram,0x0862e5e5) */
/* WARNING: Removing unreachable block (ram,0x0862e5ea) */
/* WARNING: Removing unreachable block (ram,0x0862e658) */
/* WARNING: Removing unreachable block (ram,0x0862e5f4) */
/* WARNING: Removing unreachable block (ram,0x0862e64a) */
/* WARNING: Removing unreachable block (ram,0x0862e62e) */
/* WARNING: Removing unreachable block (ram,0x0862e645) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::infanteryControlTowardsDirection(dice::ref2::Vec3 const&,
   dice::ref2::io::PlayerInput*, dice::ref2::Mat4 const&, dice::ref2::Mat4 const&,
   dice::bf::ai::IPIControlInfo*, bool&, int, int, float) */

undefined4
dice::bf::ai::infanteryControlTowardsDirection
          (Vec3 *param_1,PlayerInput *param_2,Mat4 *param_3,Mat4 *param_4,IPIControlInfo *param_5,
          bool *param_6,int param_7,int param_8,float param_9)

{
  float fVar1;
  float fVar2;
  float __x;
  char cVar3;
  uint uVar4;
  Vec3 *pVVar5;
  undefined2 extraout_var;
  undefined4 uVar6;
  BaseVector2<float,dice::ref2::VectorTraits2<float>> *this;
  int iVar7;
  bool bVar8;
  ushort uVar9;
  Vec2 *pVVar10;
  undefined4 uVar11;
  float local_198;
  float local_190;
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
  
  uVar4 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  local_164 = 0.0;
  local_160 = 0.0;
  currentCheckpoint = uVar4;
  *(char **)(codeCheckpointsStr + uVar4 * 4) = "AIPlanInterpreter/InfanteryControl.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar4 * 4) = 0x6f;
  local_16c = 0.0;
  pVVar5 = (Vec3 *)(param_4 + 0x20);
  local_168 = 0.0;
  local_174 = 0.0;
  local_170 = 0.0;
  local_2c = *(float *)(param_4 + 0x20);
  local_28 = *(float *)(param_4 + 0x24);
  local_24 = *(float *)(param_4 + 0x28);
  ref2::vec3ToVec2XZ((Vec3 *)&local_2c,(Vec2 *)&local_164);
  ref2::vec3ToVec2XZ(param_1,(Vec2 *)&local_174);
  fVar1 = local_174 * local_174 + local_170 * local_170;
  fVar2 = ABS(fVar1 - 1.0);
  uVar9 = (ushort)(_DAT_08665f9c < fVar2) << 8 | (ushort)(NAN(_DAT_08665f9c) || NAN(fVar2)) << 10 |
          (ushort)(_DAT_08665f9c == fVar2) << 0xe;
  uVar6 = CONCAT22(extraout_var,uVar9);
  if ((char)(uVar9 >> 8) != '\0') {
    fVar2 = ABS(fVar1);
    uVar9 = (ushort)(_DAT_0867850c < fVar2) << 8 | (ushort)(NAN(_DAT_0867850c) || NAN(fVar2)) << 10
            | (ushort)(_DAT_0867850c == fVar2) << 0xe;
    uVar6 = CONCAT22(extraout_var,uVar9);
    if ((char)(uVar9 >> 8) == '\0') {
      local_174 = 0.0;
      local_170 = 0.0;
    }
    else {
      local_174 = local_174 * (1.0 / SQRT(fVar1));
      local_170 = (1.0 / SQRT(fVar1)) * local_170;
    }
  }
  pVVar10 = (Vec2 *)&local_16c;
  uVar11 = uVar6;
  this = (BaseVector2<float,dice::ref2::VectorTraits2<float>> *)
         ref2::getNormal((Vec2 *)&local_164,pVVar10);
  ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::normalize(this);
  fVar1 = local_174 * local_174 + local_170 * local_170;
  bVar8 = (byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40;
  if (bVar8) {
    local_17c = 0.0;
    local_184 = 1.0;
  }
  else {
    __x = 1.0;
    fVar1 = local_16c * local_174 + local_170 * local_168;
    fVar2 = _DAT_086648ec;
    if ((_DAT_086648ec <= fVar1) && (fVar2 = __x, fVar1 <= 1.0)) {
      fVar2 = fVar1;
    }
    if ((fVar2 <= 1.0) && (__x = fVar2, fVar2 < _DAT_086648ec)) {
      __x = _DAT_086648ec;
    }
    local_17c = acosf(__x);
    local_17c = local_17c - _DAT_08674bbc;
    local_184 = local_170 * local_160 + local_174 * local_164;
  }
  local_178 = 0.0;
  if (local_17c <= 0.0) {
    local_190 = _DAT_086648ec;
    if (0.0 <= local_17c) {
      local_190 = 0.0;
    }
  }
  else {
    local_190 = 1.0;
  }
  local_48 = 0.0;
  local_4c = local_174;
  local_44 = local_170;
  local_3c = local_174 + *(float *)(param_3 + 0x30);
  local_38 = *(float *)(param_3 + 0x34) + 0.0;
  local_34 = local_170 + *(float *)(param_3 + 0x38);
  local_5c = *(float *)(param_3 + 0x30);
  local_58 = *(float *)(param_3 + 0x34);
  local_54 = *(float *)(param_3 + 0x38);
  local_2c = local_3c;
  local_28 = local_38;
  local_24 = local_34;
  (**(code **)(*IAIDebugRenderer::instance + 8))
            (IAIDebugRenderer::instance,(Vec3 *)&local_5c,&local_2c,0xffff0000,0x3ccccccd,pVVar10,
             uVar6,uVar11);
  local_38 = 0.0;
  local_3c = local_16c;
  local_34 = local_168;
  local_5c = local_16c + *(float *)(param_3 + 0x30);
  local_58 = *(float *)(param_3 + 0x34) + 0.0;
  local_54 = local_168 + *(float *)(param_3 + 0x38);
  local_2c = *(float *)(param_3 + 0x30);
  local_28 = *(float *)(param_3 + 0x34);
  local_24 = *(float *)(param_3 + 0x38);
  local_4c = local_5c;
  local_48 = local_58;
  local_44 = local_54;
  (**(code **)(*IAIDebugRenderer::instance + 8))
            (IAIDebugRenderer::instance,&local_2c,(Vec3 *)&local_5c,0xff00ff00,0x3ccccccd);
  local_38 = 0.0;
  local_3c = local_164;
  local_34 = local_160;
  local_5c = local_164 + *(float *)(param_3 + 0x30);
  local_58 = *(float *)(param_3 + 0x34) + 0.0;
  local_54 = local_160 + *(float *)(param_3 + 0x38);
  local_2c = *(float *)(param_3 + 0x30);
  local_28 = *(float *)(param_3 + 0x34);
  local_24 = *(float *)(param_3 + 0x38);
  local_4c = local_5c;
  local_48 = local_58;
  local_44 = local_54;
  (**(code **)(*IAIDebugRenderer::instance + 8))
            (IAIDebugRenderer::instance,&local_2c,(Vec3 *)&local_5c,0xff0000ff,0x3ccccccd);
  if ((local_184 < 0.0) || ((float)_DAT_086b9b68 < ABS(local_17c))) {
    if (local_184 < 0.0) {
      local_17c = local_190 * _DAT_08674bbc;
    }
    local_180 = 0.0;
    *param_6 = true;
  }
  else {
    local_180 = param_9;
    *param_6 = false;
  }
  if (bVar8) {
    local_5c = *(float *)(param_4 + 0x20);
  }
  else {
    local_5c = *(float *)param_1;
    pVVar5 = param_1;
  }
  local_58 = *(float *)(pVVar5 + 4);
  local_54 = *(float *)(pVVar5 + 8);
  mouseControlLookAtDirection
            ((Vec3 *)&local_5c,param_4,&local_178,&local_17c,0.0,param_5,param_2,(bool *)0x0);
  iVar7 = (**(code **)(**(int **)(*(int *)(param_5 + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(param_5 + 4) + 0x20),5);
  if (ABS(local_180) < *(float *)(*(int *)(iVar7 + 8) + 4)) {
    iVar7 = (**(code **)(**(int **)(*(int *)(param_5 + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(param_5 + 4) + 0x20),5,param_5,param_5);
    fVar1 = *(float *)(*(int *)(iVar7 + 8) + 4);
    cVar3 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_2,3);
    if (cVar3 != '\0') {
      *(float *)(param_2 + 0xc) = local_180 / fVar1;
    }
  }
  else {
    local_198 = 1.0;
    if ((local_180 <= 0.0) && (local_198 = _DAT_086648ec, 0.0 <= local_180)) {
      local_198 = 0.0;
    }
    if ((*(uint *)(param_2 + 0xdc) >> 3 & 1) != 0) {
      *(float *)(param_2 + 0xc) = local_198;
    }
  }
  return 1;
}

