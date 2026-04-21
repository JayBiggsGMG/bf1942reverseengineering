// Original: turnTowardsDirection
// Cleaned: turnTowardsDirection
// Address: 0x086346A0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::TankControl::turnTowardsDirection(float, float, bool, dice::bf::ai::Information*,
   dice::bf::ai::IPIMobile*, dice::bf::ai::IPIControlInfo*, dice::ref2::io::PlayerInput*, bool*) */

void dice::bf::ai::TankControl::turnTowardsDirection
               (float param_1,float param_2,bool param_3,Information *param_4,IPIMobile *param_5,
               IPIControlInfo *param_6,PlayerInput *param_7,bool *param_8)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  float *pfVar6;
  Vec3 *pVVar7;
  int iVar8;
  ostream *poVar9;
  Debug *this;
  Debug *this_00;
  ostream *poVar10;
  Vec2 *pVVar11;
  undefined1 *puVar12;
  allocator *paVar13;
  float local_1b0;
  float local_194;
  float local_190;
  float local_17c;
  float local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  Debug local_15c [16];
  ostream local_14c [224];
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
  
  poVar10 = (ostream *)0x0;
  pfVar6 = (float *)(**(code **)(*(int *)param_4 + 0x28))(param_4);
  local_164 = 0;
  local_160 = 0;
  local_2c = pfVar6[8];
  local_28 = pfVar6[9];
  local_24 = pfVar6[10];
  ref2::vec3ToVec2XZ((Vec3 *)&local_2c,(Vec2 *)&local_164);
  local_16c = 0;
  local_168 = 0;
  local_2c = *pfVar6;
  local_28 = pfVar6[1];
  local_24 = pfVar6[2];
  ref2::vec3ToVec2XZ((Vec3 *)&local_2c,(Vec2 *)&local_16c);
  local_170 = 0;
  local_174 = 0;
  local_2c = pfVar6[0xc];
  local_28 = pfVar6[0xd];
  local_24 = pfVar6[0xe];
  ref2::vec3ToVec2XZ((Vec3 *)&local_2c,(Vec2 *)&local_174);
  local_58 = 0.0;
  local_5c = (float)local_16c;
  local_54 = (float)local_168;
  ref2::operator*((ref2 *)&local_4c,3.0,(BaseVector3 *)&local_5c);
  local_3c = local_4c + pfVar6[0xc];
  local_38 = local_48 + pfVar6[0xd];
  local_34 = local_44 + pfVar6[0xe];
  local_6c = pfVar6[0xc];
  local_68 = pfVar6[0xd];
  local_64 = pfVar6[0xe];
  local_2c = local_3c;
  local_28 = local_38;
  local_24 = local_34;
  (**(code **)(*IAIDebugRenderer::instance + 8))
            (IAIDebugRenderer::instance,&local_6c,&local_2c,0xff00ff00,0x3ccccccd);
  local_3c = (float)local_164;
  local_38 = 0.0;
  local_34 = (float)local_160;
  ref2::operator*((ref2 *)&local_4c,3.0,(BaseVector3 *)&local_3c);
  local_6c = local_4c + pfVar6[0xc];
  local_68 = local_48 + pfVar6[0xd];
  local_64 = local_44 + pfVar6[0xe];
  local_2c = pfVar6[0xc];
  local_28 = pfVar6[0xd];
  local_24 = pfVar6[0xe];
  local_5c = local_6c;
  local_58 = local_68;
  local_54 = local_64;
  (**(code **)(*IAIDebugRenderer::instance + 8))
            (IAIDebugRenderer::instance,&local_2c,&local_6c,0xff0000ff,0x3ccccccd);
  pVVar11 = (Vec2 *)&local_17c;
  local_17c = 0.0;
  local_178 = 0.0;
  pVVar7 = (Vec3 *)(**(code **)(*(int *)param_5 + 0x14))(param_5);
  ref2::vec3ToVec2XZ(pVVar7,pVVar11);
  fVar3 = local_17c * local_17c;
  fVar4 = local_178 * local_178;
  local_190 = 1.0;
  if (!param_3) {
    local_190 = _DAT_086648ec;
  }
  if (param_1 <= 0.0) {
    local_1b0 = -1.0;
    if (0.0 <= param_1) {
      local_1b0 = 0.0;
    }
  }
  else {
    local_1b0 = 1.0;
  }
  local_194 = param_1 * param_1 * ::(anonymous_namespace)::tweak_velocityLimitModifier;
  if (1.0 < local_194) {
    local_194 = 1.0;
  }
  this = (Debug *)-local_1b0;
  iVar8 = (**(code **)(**(int **)(*(int *)(param_6 + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(param_6 + 4) + 0x20),5,param_6,param_6);
  iVar8 = *(int *)(iVar8 + 8);
  this_00 = *(Debug **)(iVar8 + 0x54);
  fVar2 = (float)this * local_190;
  if ((Debug *)0x36 < this_00) {
    this = local_15c;
    std::string::string((string *)&local_6c,"",(allocator *)&local_5c);
    paVar13 = (allocator *)&local_3c;
    puVar12 = &DAT_08663f96;
    std::string::string((string *)&local_4c,"",paVar13);
    ref2::Debug::Debug(this,4,&local_4c,0,&local_6c,puVar12,paVar13,iVar8);
    poVar10 = std::operator<<(local_14c,"1 setInput out of range: ");
    if (((*(uint *)(poVar10 + *(int *)(*(int *)poVar10 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar10 + *(int *)(*(int *)poVar10 + -0xc) + 0xc) & 8) == 0)) {
      poVar10 = (ostream *)std::ostream::operator<<(poVar10,(long)this_00);
    }
    else {
      poVar10 = (ostream *)std::ostream::operator<<(poVar10,(ulong)this_00);
    }
    poVar9 = std::operator<<(poVar10,". Max is: ");
    std::ostream::operator<<(poVar9,0x37);
    ref2::Debug::~Debug(this);
    std::string::~string((string *)&local_4c);
    std::string::~string((string *)&local_6c);
  }
  cVar5 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_7,this_00,this,this);
  if (cVar5 != '\0') {
    *(float *)(param_7 + (int)this_00 * 4) = fVar2;
  }
  if (SQRT(fVar4 + fVar3) <= local_194) {
    iVar8 = (**(code **)(**(int **)(*(int *)(param_6 + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(param_6 + 4) + 0x20),5,param_6,param_6);
    fVar3 = ::(anonymous_namespace)::tweak_highThrottle;
    iVar8 = *(int *)(iVar8 + 8);
    uVar1 = *(uint *)(iVar8 + 0x50);
    if (0x36 < uVar1) {
      std::string::string((string *)&local_6c,"",(allocator *)&local_5c);
      paVar13 = (allocator *)&local_3c;
      puVar12 = &DAT_08663f96;
      std::string::string((string *)&local_4c,"",paVar13);
      ref2::Debug::Debug(local_15c,4,&local_4c,0,&local_6c,puVar12,paVar13,iVar8);
      poVar10 = std::operator<<(local_14c,"1 setInput out of range: ");
      if (((*(uint *)(poVar10 + *(int *)(*(int *)poVar10 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(poVar10 + *(int *)(*(int *)poVar10 + -0xc) + 0xc) & 8) == 0)) {
        poVar9 = (ostream *)std::ostream::operator<<(poVar10,uVar1);
      }
      else {
        poVar9 = (ostream *)std::ostream::operator<<(poVar10,uVar1);
      }
      poVar9 = std::operator<<(poVar9,". Max is: ");
      std::ostream::operator<<(poVar9,0x37);
      ref2::Debug::~Debug(local_15c);
      std::string::~string((string *)&local_4c);
      std::string::~string((string *)&local_6c);
    }
    cVar5 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_7,uVar1,poVar10,poVar10);
  }
  else {
    iVar8 = (**(code **)(**(int **)(*(int *)(param_6 + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(param_6 + 4) + 0x20),5,param_6,param_6);
    fVar3 = ::(anonymous_namespace)::tweak_lowThrottle;
    iVar8 = *(int *)(iVar8 + 8);
    uVar1 = *(uint *)(iVar8 + 0x50);
    if (0x36 < uVar1) {
      this_00 = local_15c;
      std::string::string((string *)&local_6c,"",(allocator *)&local_5c);
      paVar13 = (allocator *)&local_3c;
      puVar12 = &DAT_08663f96;
      std::string::string((string *)&local_4c,"",paVar13);
      ref2::Debug::Debug(this_00,4,&local_4c,0,&local_6c,puVar12,paVar13,iVar8);
      poVar10 = std::operator<<(local_14c,"1 setInput out of range: ");
      if (((*(uint *)(poVar10 + *(int *)(*(int *)poVar10 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(poVar10 + *(int *)(*(int *)poVar10 + -0xc) + 0xc) & 8) == 0)) {
        poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar1);
      }
      else {
        poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar1);
      }
      poVar10 = std::operator<<(poVar10,". Max is: ");
      std::ostream::operator<<(poVar10,0x37);
      ref2::Debug::~Debug(this_00);
      std::string::~string((string *)&local_4c);
      std::string::~string((string *)&local_6c);
    }
    cVar5 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_7,uVar1,this_00,this_00);
  }
  if (cVar5 != '\0') {
    *(float *)(param_7 + uVar1 * 4) = local_190 * fVar3;
  }
  return;
}

