// Original: setNetUpdate
// Cleaned: setNetUpdate
// Address: 0x08230C10


/* dice::ref2::world::FreeCameraNetworkable::setNetUpdate(dice::ref2::io::BitStream&, float, bool,
   dice::ref2::io::BaseLineData*, bool) */

void dice::ref2::world::FreeCameraNetworkable::setNetUpdate
               (BitStream *param_1,float param_2,bool param_3,BaseLineData *param_4,bool param_5)

{
  int *piVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 extraout_ECX;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined3 in_stack_0000000d;
  BaseMatrix4 *pBVar10;
  char local_171;
  uint local_170;
  undefined4 local_16c;
  undefined4 local_168;
  IObject *local_164;
  allocator local_15c [16];
  int local_14c [4];
  allocator local_13c [16];
  int local_12c [4];
  Debug local_11c [16];
  ostream local_10c [32];
  undefined4 local_ec;
  undefined4 local_e8;
  IObject *local_e4;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  local_171 = (char)param_4;
  uVar3 = io::BitStream::getBitPosition((BitStream *)param_2);
  *(undefined4 *)(param_1 + 0x30) = uVar3;
  local_170 = 0;
  if (param_1[0x1d] != (BitStream)0x0) {
    param_1[0x1d] = (BitStream)0x0;
    local_171 = '\x01';
  }
  if (local_171 != '\0') {
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  iVar6 = *(int *)(param_1 + 0x24);
  if (iVar6 == 0) {
    uVar7 = 0;
    uVar5 = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x24) = 1;
  }
  else {
    if (iVar6 == 0x10) {
      *(uint *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1U & 0xf;
      *(undefined4 *)(param_1 + 0x24) = 0xf;
      iVar6 = 0xf;
    }
    uVar5 = *(uint *)(param_1 + 0x28);
    uVar7 = uVar5 + 1 & 0xf;
    *(uint *)(param_1 + 0x28) = uVar7;
    *(int *)(param_1 + 0x24) = iVar6 + 1;
  }
  if (uVar5 != uVar7) {
    puVar8 = (undefined4 *)(*(int *)(param_1 + 0x4c) + uVar5 * 0x38);
    puVar9 = (undefined4 *)(*(int *)(param_1 + 0x4c) + uVar7 * 0x38);
    for (iVar6 = 0xe; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
  }
  iVar6 = uVar7 * 0x38;
  *(undefined4 *)(*(int *)(param_1 + 0x4c) + iVar6) = _param_3;
  io::BitStream::readBits((BitStream *)param_2,&local_170,4);
  if ((local_170 & 2) != 0) {
    iVar4 = iVar6 + *(int *)(param_1 + 0x4c);
    io::BitStream::readCompressedVector((BitStream *)&local_2c,param_2);
    *(int *)(iVar4 + 8) = local_2c;
    *(undefined4 *)(iVar4 + 0xc) = local_28;
    *(undefined4 *)(iVar4 + 0x10) = local_24;
  }
  if ((local_170 & 1) != 0) {
    iVar4 = iVar6 + *(int *)(param_1 + 0x4c);
    io::BitStream::readUnitQuaternion((int)&local_2c);
    *(int *)(iVar4 + 0x20) = local_2c;
    *(undefined4 *)(iVar4 + 0x24) = local_28;
    *(undefined4 *)(iVar4 + 0x28) = local_24;
    *(undefined4 *)(iVar4 + 0x2c) = local_20;
  }
  if ((local_170 & 4) != 0) {
    iVar4 = *(int *)(param_1 + 0x4c);
    uVar3 = io::BitStream::readSigned((BitStream *)param_2,8);
    *(undefined4 *)(iVar4 + 0x30 + iVar6) = uVar3;
  }
  uVar3 = 0;
  if ((local_170 & 8) != 0) {
    iVar4 = *(int *)(param_1 + 0x4c);
    uVar2 = io::BitStream::readBool((BitStream *)param_2);
    *(undefined1 *)(iVar4 + 0x34 + iVar6) = uVar2;
    uVar3 = extraout_ECX;
  }
  if (*(char *)((int)param_2 + 0x20) == '\0') {
    iVar4 = io::BitStream::getBitPosition((BitStream *)param_2);
    m_bitsReadThisFrame = m_bitsReadThisFrame + (iVar4 - *(int *)(param_1 + 0x30));
    if (local_171 != '\0') {
      iVar4 = *(int *)(param_1 + 0x4c) + iVar6;
      local_16c = *(undefined4 *)(iVar4 + 8);
      local_168 = *(undefined4 *)(iVar4 + 0xc);
      local_164 = *(IObject **)(iVar4 + 0x10);
      pBVar10 = (BaseMatrix4 *)local_11c;
      BaseQuaternion<float>::toMat((BaseQuaternion<float> *)(iVar4 + 0x20),pBVar10);
      local_ec = local_16c;
      local_e8 = local_168;
      local_e4 = local_164;
      setTransformation(local_164,(Mat4 *)pBVar10);
    }
    if ((local_170 & 4) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x160) =
           *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x30 + iVar6);
    }
    if ((local_170 & 8) != 0) {
      FreeCamera::m_enableFreeCamera = *(undefined1 *)(*(int *)(param_1 + 0x4c) + 0x34 + iVar6);
    }
  }
  else {
    formatString((ref2 *)&local_2c,"error reading data",uVar3,uVar3);
    std::string::string((string *)local_12c,"",local_13c);
    std::string::string((string *)local_14c,"",local_15c);
    Debug::Debug(local_11c,4,(string *)local_14c,0,(string *)local_12c);
    std::operator<<(local_10c,(string *)&local_2c);
    Debug::~Debug(local_11c);
    LOCK();
    piVar1 = (int *)(local_14c[0] + -4);
    iVar6 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_12c[0] + -4);
    iVar6 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_2c + -4);
    iVar6 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c + -0xc));
    }
    *(undefined4 *)((int)param_2 + 0x24) = 0;
    *(undefined1 *)((int)param_2 + 0x20) = 0;
  }
  return;
}

