// Original: setNetUpdate
// Cleaned: setNetUpdate
// Address: 0x082402E0


/* dice::ref2::world::SpringNetworkable::setNetUpdate(dice::ref2::io::BitStream&, float, bool,
   dice::ref2::io::BaseLineData*, bool) */

void dice::ref2::world::SpringNetworkable::setNetUpdate
               (BitStream *param_1,float param_2,bool param_3,BaseLineData *param_4,bool param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int extraout_ECX;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined3 in_stack_0000000d;
  char local_171;
  int local_170 [5];
  allocator local_15c [16];
  int local_14c [4];
  allocator local_13c [16];
  Debug local_12c [16];
  ostream local_11c [224];
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  local_171 = (char)param_4;
  uVar3 = io::BitStream::getBitPosition((BitStream *)param_2);
  *(undefined4 *)(param_1 + 0x30) = uVar3;
  iVar2 = *(int *)(*(int *)(param_1 + 0x3c) + 0x60);
  local_170[0] = 0;
  if (param_1[0x1d] != (BitStream)0x0) {
    param_1[0x1d] = (BitStream)0x0;
    local_171 = '\x01';
  }
  iVar4 = (**(code **)(**(int **)(param_1 + 8) + 0x20))(*(int **)(param_1 + 8));
  if (iVar4 == 3) {
    local_171 = '\x01';
  }
  if (local_171 != '\0') {
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  iVar4 = *(int *)(param_1 + 0x24);
  if (iVar4 == 0) {
    uVar8 = 0;
    uVar5 = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x24) = 1;
  }
  else {
    if (iVar4 == 0x10) {
      iVar4 = 0xf;
      *(uint *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1U & 0xf;
      *(undefined4 *)(param_1 + 0x24) = 0xf;
    }
    uVar5 = *(uint *)(param_1 + 0x28);
    uVar8 = uVar5 + 1 & 0xf;
    *(int *)(param_1 + 0x24) = iVar4 + 1;
    *(uint *)(param_1 + 0x28) = uVar8;
  }
  if (uVar5 != uVar8) {
    iVar4 = *(int *)(param_1 + 0x4c);
    iVar6 = uVar5 * 0x24;
    iVar7 = uVar8 * 0x24;
    *(undefined4 *)(iVar4 + iVar7) = *(undefined4 *)(iVar4 + iVar6);
    *(undefined4 *)(iVar4 + 4 + iVar7) = *(undefined4 *)(iVar4 + 4 + iVar6);
    *(undefined4 *)(iVar4 + 8 + iVar7) = *(undefined4 *)(iVar4 + 8 + iVar6);
    *(undefined4 *)(iVar4 + 0xc + iVar7) = *(undefined4 *)(iVar4 + 0xc + iVar6);
    *(undefined4 *)(iVar4 + 0x10 + iVar7) = *(undefined4 *)(iVar4 + 0x10 + iVar6);
    *(undefined4 *)(iVar4 + 0x14 + iVar7) = *(undefined4 *)(iVar4 + 0x14 + iVar6);
    *(undefined4 *)(iVar4 + 0x18 + iVar7) = *(undefined4 *)(iVar4 + 0x18 + iVar6);
    *(undefined4 *)(iVar4 + 0x1c + iVar7) = *(undefined4 *)(iVar4 + 0x1c + iVar6);
    *(undefined4 *)(iVar4 + 0x20 + iVar7) = *(undefined4 *)(iVar4 + 0x20 + iVar6);
  }
  iVar6 = uVar8 * 0x24;
  *(undefined4 *)(*(int *)(param_1 + 0x4c) + iVar6) = _param_3;
  io::BitStream::readBits((BitStream *)param_2,local_170,1);
  iVar4 = extraout_ECX;
  if (local_170[0] != 0) {
    iVar4 = iVar6 + *(int *)(param_1 + 0x4c);
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    io::BitStream::readHighCompressedVector((Vec3 *)&local_2c,param_2);
    *(int *)(iVar4 + 8) = local_2c;
    *(undefined4 *)(iVar4 + 0xc) = local_28;
    *(undefined4 *)(iVar4 + 0x10) = local_24;
    uVar8 = iVar6 + *(int *)(param_1 + 0x4c);
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    iVar4 = uVar8 + 0x14;
    io::BitStream::readHighCompressedVector((Vec3 *)&local_3c,param_2);
    *(int *)(uVar8 + 0x14) = local_3c;
    *(undefined4 *)(uVar8 + 0x18) = local_38;
    *(undefined4 *)(uVar8 + 0x1c) = local_34;
  }
  if (*(char *)((int)param_2 + 0x20) == '\0') {
    iVar4 = io::BitStream::getBitPosition((BitStream *)param_2);
    m_bitsReadThisFrame = m_bitsReadThisFrame + (iVar4 - *(int *)(param_1 + 0x30));
    if ((((local_171 != '\0') && (local_170[0] != 0)) && (iVar2 != 0)) &&
       (globalUseSpringFix != '\0')) {
      (**(code **)(**(int **)(param_1 + 0x3c) + 0x70))
                (*(undefined4 *)(param_1 + 0x3c),iVar6 + *(int *)(param_1 + 0x4c) + 8,uVar8,uVar8);
      iVar4 = iVar6 + *(int *)(param_1 + 0x4c);
      *(undefined4 *)(iVar2 + 0xc4) = *(undefined4 *)(iVar4 + 0x14);
      *(undefined4 *)(iVar2 + 200) = *(undefined4 *)(iVar4 + 0x18);
      *(undefined4 *)(iVar2 + 0xcc) = *(undefined4 *)(iVar4 + 0x1c);
      *(undefined4 *)(iVar2 + 0xdc) = *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x20 + iVar6);
    }
  }
  else {
    formatString((ref2 *)&local_3c,"error reading data",iVar4,iVar4);
    std::string::string((string *)&local_2c,"",local_13c);
    std::string::string((string *)local_14c,"",local_15c);
    Debug::Debug(local_12c,4,(string *)local_14c,0,(string *)&local_2c);
    std::operator<<(local_11c,(string *)&local_3c);
    Debug::~Debug(local_12c);
    LOCK();
    piVar1 = (int *)(local_14c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_2c + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_3c + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c + -0xc));
    }
    *(undefined4 *)((int)param_2 + 0x24) = 0;
    *(undefined1 *)((int)param_2 + 0x20) = 0;
  }
  return;
}

