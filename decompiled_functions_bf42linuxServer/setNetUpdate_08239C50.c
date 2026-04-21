// Original: setNetUpdate
// Cleaned: setNetUpdate
// Address: 0x08239C50


/* dice::ref2::world::ProjectileNetworkable::setNetUpdate(dice::ref2::io::BitStream&, float, bool,
   dice::ref2::io::BaseLineData*, bool) */

void dice::ref2::world::ProjectileNetworkable::setNetUpdate
               (BitStream *param_1,float param_2,bool param_3,BaseLineData *param_4,bool param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  IObject *pIVar4;
  bool bVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined3 in_stack_0000000d;
  BaseMatrix4 *pBVar12;
  uint local_17c;
  uint local_178;
  char local_171;
  uint local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  allocator local_15c [16];
  int local_14c [4];
  allocator local_13c [16];
  int local_12c [4];
  Debug local_11c [16];
  ostream local_10c [32];
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  local_171 = (char)param_4;
  uVar7 = io::BitStream::getBitPosition((BitStream *)param_2);
  *(undefined4 *)(param_1 + 0x30) = uVar7;
  piVar1 = *(int **)(*(int *)(param_1 + 0x3c) + 0x60);
  local_170 = 0;
  if (param_1[0x1d] != (BitStream)0x0) {
    param_1[0x1d] = (BitStream)0x0;
    local_171 = '\x01';
  }
  iVar8 = (**(code **)(**(int **)(param_1 + 8) + 0x20))(*(int **)(param_1 + 8));
  if (iVar8 == 3) {
    local_171 = '\x01';
  }
  if (local_171 != '\0') {
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  iVar8 = *(int *)(param_1 + 0x24);
  if (iVar8 == 0) {
    local_17c = 0;
    local_178 = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x24) = 1;
  }
  else {
    if (iVar8 == 0x10) {
      iVar8 = 0xf;
      *(uint *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1U & 0xf;
      *(undefined4 *)(param_1 + 0x24) = 0xf;
    }
    local_178 = *(uint *)(param_1 + 0x28);
    local_17c = local_178 + 1 & 0xf;
    *(int *)(param_1 + 0x24) = iVar8 + 1;
    *(uint *)(param_1 + 0x28) = local_17c;
  }
  if (local_178 != local_17c) {
    puVar10 = (undefined4 *)(*(int *)(param_1 + 0x4c) + local_178 * 0x48);
    puVar11 = (undefined4 *)(*(int *)(param_1 + 0x4c) + local_17c * 0x48);
    for (iVar8 = 0x12; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar11 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar11 = puVar11 + 1;
    }
  }
  iVar8 = local_17c * 0x48;
  *(undefined4 *)(*(int *)(param_1 + 0x4c) + iVar8) = _param_3;
  io::BitStream::readBits((BitStream *)param_2,&local_170,8);
  uVar7 = extraout_ECX;
  if ((local_170 & 2) != 0) {
    iVar9 = *(int *)(param_1 + 0x4c) + iVar8;
    io::BitStream::readCompressedVector((BitStream *)&local_2c,param_2);
    *(int *)(iVar9 + 4) = local_2c;
    *(undefined4 *)(iVar9 + 8) = local_28;
    *(undefined4 *)(iVar9 + 0xc) = local_24;
    uVar7 = extraout_ECX_07;
  }
  if ((local_170 & 1) != 0) {
    iVar9 = *(int *)(param_1 + 0x4c) + iVar8;
    io::BitStream::readUnitQuaternion((int)&local_2c);
    *(int *)(iVar9 + 0x10) = local_2c;
    *(undefined4 *)(iVar9 + 0x14) = local_28;
    *(undefined4 *)(iVar9 + 0x18) = local_24;
    *(undefined4 *)(iVar9 + 0x1c) = local_20;
    uVar7 = extraout_ECX_06;
  }
  if ((local_170 & 4) != 0) {
    iVar9 = *(int *)(param_1 + 0x4c);
    uVar6 = io::BitStream::readBool((BitStream *)param_2);
    *(undefined1 *)(iVar9 + 0x20 + iVar8) = uVar6;
    uVar7 = extraout_ECX_05;
  }
  if ((local_170 & 8) != 0) {
    iVar9 = *(int *)(param_1 + 0x4c);
    uVar6 = io::BitStream::readBool((BitStream *)param_2);
    *(undefined1 *)(iVar9 + 0x21 + iVar8) = uVar6;
    uVar7 = extraout_ECX_04;
  }
  if ((local_170 & 0x10) != 0) {
    iVar9 = *(int *)(param_1 + 0x4c) + iVar8;
    io::BitStream::readCompressedVector((BitStream *)&local_2c,param_2);
    *(int *)(iVar9 + 0x24) = local_2c;
    *(undefined4 *)(iVar9 + 0x28) = local_28;
    *(undefined4 *)(iVar9 + 0x2c) = local_24;
    uVar7 = extraout_ECX_03;
  }
  if ((local_170 & 0x20) != 0) {
    iVar9 = *(int *)(param_1 + 0x4c);
    uVar6 = io::BitStream::readUnsigned((BitStream *)param_2,4);
    *(undefined1 *)(iVar9 + 0x3c + iVar8) = uVar6;
    uVar7 = extraout_ECX_02;
  }
  if ((local_170 & 0x40) != 0) {
    iVar9 = *(int *)(param_1 + 0x4c);
    uVar7 = io::BitStream::readUnsigned((BitStream *)param_2,8);
    *(undefined4 *)(iVar9 + 0x40 + iVar8) = uVar7;
    uVar7 = extraout_ECX_01;
  }
  if ((char)local_170 < '\0') {
    iVar9 = *(int *)(param_1 + 0x4c);
    uVar6 = io::BitStream::readUnsigned((BitStream *)param_2,2);
    *(undefined1 *)(iVar9 + 0x44 + iVar8) = uVar6;
    uVar7 = extraout_ECX_00;
  }
  if (*(char *)((int)param_2 + 0x20) == '\0') {
    iVar9 = io::BitStream::getBitPosition((BitStream *)param_2);
    m_bitsReadThisFrame = m_bitsReadThisFrame + (iVar9 - *(int *)(param_1 + 0x30));
    bVar5 = false;
    if (local_171 == '\0') {
      iVar8 = *(int *)(param_1 + 0x4c);
      if (*(char *)(iVar8 + 0x3c + local_17c * 0x48) != *(char *)(iVar8 + 0x3c + local_178 * 0x48))
      {
        Projectile::resetProjectile();
        iVar8 = *(int *)(param_1 + 0x4c);
      }
      if (*(char *)(iVar8 + 0x20 + local_17c * 0x48) == '\0') {
        Projectile::activate(*(Projectile **)(param_1 + 0x3c));
        bVar5 = true;
        iVar8 = *(int *)(param_1 + 0x4c);
      }
    }
    else {
      pIVar4 = *(IObject **)(param_1 + 0x3c);
      iVar8 = iVar8 + *(int *)(param_1 + 0x4c);
      pBVar12 = (BaseMatrix4 *)local_11c;
      local_16c = *(undefined4 *)(iVar8 + 4);
      local_168 = *(undefined4 *)(iVar8 + 8);
      local_164 = *(undefined4 *)(iVar8 + 0xc);
      BaseQuaternion<float>::toMat((BaseQuaternion<float> *)(iVar8 + 0x10),pBVar12);
      local_ec = local_16c;
      local_e8 = local_168;
      local_e4 = local_164;
      setTransformation(pIVar4,(Mat4 *)pBVar12);
      if (piVar1 != (int *)0x0) {
        local_16c = 0;
        local_168 = 0;
        local_164 = 0;
        (**(code **)(*piVar1 + 0x40))(piVar1,&local_16c,param_1,param_1);
        local_16c = 0;
        local_168 = 0;
        local_164 = 0;
        (**(code **)(*piVar1 + 0x50))(piVar1,&local_16c);
        local_16c = 0;
        local_168 = 0;
        local_164 = 0;
        (**(code **)(*piVar1 + 0x44))(piVar1,&local_16c);
        local_16c = 0;
        local_168 = 0;
        local_164 = 0;
        (**(code **)(*piVar1 + 0x54))(piVar1,&local_16c);
        local_16c = 0;
        local_168 = 0;
        local_164 = 0;
        (**(code **)(*piVar1 + 0x5c))(piVar1,&local_16c);
        local_16c = 0;
        local_168 = 0;
        local_164 = 0;
        (**(code **)(*piVar1 + 0x58))(piVar1,&local_16c);
      }
      if (*(char *)(*(int *)(param_1 + 0x4c) + 0x20 + local_17c * 0x48) == '\0') {
        Projectile::activate(*(Projectile **)(param_1 + 0x3c));
        bVar5 = true;
        iVar8 = *(int *)(param_1 + 0x4c);
      }
      else {
        Projectile::resetProjectile();
        iVar8 = *(int *)(param_1 + 0x4c);
      }
    }
    iVar2 = *(int *)(param_1 + 0x3c);
    iVar9 = local_17c * 0x48;
    iVar8 = iVar9 + iVar8;
    uVar7 = *(undefined4 *)(iVar8 + 0x28);
    uVar3 = *(undefined4 *)(iVar8 + 0x2c);
    *(undefined4 *)(iVar2 + 0x134) = *(undefined4 *)(iVar8 + 0x24);
    *(undefined4 *)(iVar2 + 0x138) = uVar7;
    *(undefined4 *)(iVar2 + 0x13c) = uVar3;
    if ((local_170 & 8) == 0) {
      iVar8 = *(int *)(param_1 + 0x4c);
    }
    else {
      iVar8 = *(int *)(param_1 + 0x4c);
      if (*(char *)(iVar8 + 0x21 + iVar9) == '\x01') {
        pIVar4 = *(IObject **)(param_1 + 0x3c);
        iVar9 = iVar9 + iVar8;
        pBVar12 = (BaseMatrix4 *)local_11c;
        local_16c = *(undefined4 *)(iVar9 + 4);
        local_168 = *(undefined4 *)(iVar9 + 8);
        local_164 = *(undefined4 *)(iVar9 + 0xc);
        BaseQuaternion<float>::toMat((BaseQuaternion<float> *)(iVar9 + 0x10),pBVar12);
        local_ec = local_16c;
        local_e8 = local_168;
        local_e4 = local_164;
        setTransformation(pIVar4,(Mat4 *)pBVar12);
        Projectile::detonate(*(Projectile **)(param_1 + 0x3c));
        iVar8 = *(int *)(param_1 + 0x4c);
      }
    }
    *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x108) =
         *(undefined4 *)(iVar8 + 0x40 + local_17c * 0x48);
    *(uint *)(*(int *)(param_1 + 0x3c) + 300) =
         (uint)*(byte *)(*(int *)(param_1 + 0x4c) + 0x44 + local_17c * 0x48);
    if ((bVar5) && (*(int *)(*(int *)(*(int *)(param_1 + 0x3c) + 0x4c) + 0x160) == 3)) {
      (**(code **)(*bf::game + 0x88))(bf::game,*(int *)(param_1 + 0x3c),local_17c,local_17c);
    }
  }
  else {
    formatString((ref2 *)&local_2c,"error READING data",uVar7,uVar7);
    std::string::string((string *)local_12c,"",local_13c);
    std::string::string((string *)local_14c,"",local_15c);
    Debug::Debug(local_11c,4,local_14c,0,(string *)local_12c);
    std::operator<<(local_10c,(string *)&local_2c);
    Debug::~Debug(local_11c);
    LOCK();
    piVar1 = (int *)(local_14c[0] + -4);
    iVar8 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_12c[0] + -4);
    iVar8 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_2c + -4);
    iVar8 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c + -0xc));
    }
    *(undefined4 *)((int)param_2 + 0x24) = 0;
    *(undefined1 *)((int)param_2 + 0x20) = 0;
  }
  return;
}

