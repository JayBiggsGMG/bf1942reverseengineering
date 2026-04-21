// Original: setNetUpdate
// Cleaned: setNetUpdate
// Address: 0x0822DE50


/* dice::ref2::world::ControlPointNetworkable::setNetUpdate(dice::ref2::io::BitStream&, float, bool,
   dice::ref2::io::BaseLineData*, bool) */

void dice::ref2::world::ControlPointNetworkable::setNetUpdate
               (BitStream *param_1,float param_2,bool param_3,BaseLineData *param_4,bool param_5)

{
  int *piVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint local_174;
  uint local_170 [5];
  allocator local_15c [16];
  int local_14c [4];
  allocator local_13c [16];
  int local_12c [4];
  Debug local_11c [16];
  ostream local_10c [224];
  int local_2c [7];
  
  uVar3 = io::BitStream::getBitPosition((BitStream *)param_2);
  *(undefined4 *)(param_1 + 0x30) = uVar3;
  local_170[0] = 0;
  if (param_1[0x1d] != (BitStream)0x0) {
    param_1[0x1d] = (BitStream)0x0;
    param_4._0_1_ = '\x01';
  }
  if ((char)param_4 != '\0') {
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  iVar4 = *(int *)(param_1 + 0x24);
  if (iVar4 == 0) {
    uVar5 = 0;
    local_174 = 0;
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
    local_174 = uVar5 + 1 & 0xf;
    *(uint *)(param_1 + 0x28) = local_174;
    *(int *)(param_1 + 0x24) = iVar4 + 1;
  }
  if (uVar5 != local_174) {
    iVar4 = *(int *)(param_1 + 0x4c);
    *(undefined4 *)(iVar4 + local_174 * 8) = *(undefined4 *)(iVar4 + uVar5 * 8);
    *(undefined4 *)(iVar4 + 4 + local_174 * 8) = *(undefined4 *)(iVar4 + 4 + uVar5 * 8);
  }
  io::BitStream::readBits((BitStream *)param_2,local_170,2);
  uVar5 = extraout_ECX;
  if ((local_170[0] & 1) != 0) {
    iVar4 = *(int *)(param_1 + 0x4c);
    uVar3 = io::BitStream::readSigned((BitStream *)param_2,4);
    *(undefined4 *)(iVar4 + local_174 * 8) = uVar3;
    uVar5 = extraout_ECX_00;
  }
  if ((local_170[0] & 2) != 0) {
    iVar4 = *(int *)(param_1 + 0x4c);
    uVar2 = io::BitStream::readBool((BitStream *)param_2);
    *(undefined1 *)(iVar4 + 4 + local_174 * 8) = uVar2;
    uVar5 = local_174;
  }
  if (*(char *)((int)param_2 + 0x20) != '\0') {
    formatString((ref2 *)local_2c,"read error",uVar5,uVar5);
    std::string::string((string *)local_12c,"",local_13c);
    std::string::string((string *)local_14c,"",local_15c);
    Debug::Debug(local_11c,4,(string *)local_14c,0,(string *)local_12c);
    std::operator<<(local_10c,(string *)local_2c);
    Debug::~Debug(local_11c);
    LOCK();
    piVar1 = (int *)(local_14c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_12c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    *(undefined4 *)((int)param_2 + 0x24) = 0;
    *(undefined1 *)((int)param_2 + 0x20) = 0;
  }
  iVar4 = io::BitStream::getBitPosition((BitStream *)param_2);
  m_bitsReadThisFrame = m_bitsReadThisFrame + (iVar4 - *(int *)(param_1 + 0x30));
  if (local_170[0] != 0) {
    if ((local_170[0] & 1) != 0) {
      ControlPoint::setTeam
                (*(ControlPoint **)(param_1 + 0x50),
                 *(uint *)(*(int *)(param_1 + 0x4c) + local_174 * 8));
    }
    if ((local_170[0] & 2) != 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x50) + 0x178) =
           *(undefined1 *)(*(int *)(param_1 + 0x4c) + 4 + local_174 * 8);
    }
  }
  return;
}

