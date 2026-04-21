// Original: setNetUpdate
// Cleaned: setNetUpdate
// Address: 0x0823B860


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::RotationalBundleNetworkable::setNetUpdate(dice::ref2::io::BitStream&, float,
   bool, dice::ref2::io::BaseLineData*, bool) */

void dice::ref2::world::RotationalBundleNetworkable::setNetUpdate
               (BitStream *param_1,float param_2,bool param_3,BaseLineData *param_4,bool param_5)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  longdouble lVar12;
  undefined3 in_stack_0000000d;
  uint local_178;
  char local_171;
  uint local_170 [5];
  allocator local_15c [16];
  int local_14c [4];
  allocator local_13c [16];
  int local_12c [4];
  Debug local_11c [16];
  ostream local_10c [224];
  int local_2c [7];
  
  local_171 = (char)param_4;
  uVar4 = io::BitStream::getBitPosition((BitStream *)param_2);
  *(undefined4 *)(param_1 + 0x30) = uVar4;
  local_170[0] = 0;
  if (param_1[0x1d] != (BitStream)0x0) {
    param_1[0x1d] = (BitStream)0x0;
    local_171 = '\x01';
  }
  iVar5 = (**(code **)(**(int **)(param_1 + 8) + 0x20))(*(int **)(param_1 + 8));
  if (iVar5 == 3) {
    local_171 = '\x01';
  }
  if (local_171 != '\0') {
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  iVar5 = *(int *)(param_1 + 0x24);
  if (iVar5 == 0) {
    uVar8 = 0;
    local_178 = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x24) = 1;
  }
  else {
    if (iVar5 == 0x10) {
      *(uint *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1U & 0xf;
      *(undefined4 *)(param_1 + 0x24) = 0xf;
      iVar5 = 0xf;
    }
    uVar8 = *(uint *)(param_1 + 0x28);
    local_178 = uVar8 + 1 & 0xf;
    *(uint *)(param_1 + 0x28) = local_178;
    *(int *)(param_1 + 0x24) = iVar5 + 1;
  }
  if (uVar8 != local_178) {
    puVar10 = (undefined4 *)(*(int *)(param_1 + 0x50) + uVar8 * 0x2c);
    puVar11 = (undefined4 *)(*(int *)(param_1 + 0x50) + local_178 * 0x2c);
    for (iVar5 = 0xb; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar11 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar11 = puVar11 + 1;
    }
  }
  iVar5 = local_178 * 0x2c;
  *(undefined4 *)(*(int *)(param_1 + 0x50) + iVar5) = _param_3;
  io::BitStream::readBits((BitStream *)param_2,local_170,7);
  if ((local_170[0] & 1) != 0) {
    lVar12 = (longdouble)io::BitStream::readSignedFloat((int)param_2,2.24208e-44);
    *(float *)(*(int *)(param_1 + 0x50) + iVar5 + 0x10) = (float)lVar12;
  }
  if ((local_170[0] & 2) != 0) {
    lVar12 = (longdouble)io::BitStream::readSignedFloat((int)param_2,2.24208e-44);
    *(float *)(*(int *)(param_1 + 0x50) + iVar5 + 0x14) = (float)lVar12;
  }
  if ((local_170[0] & 4) != 0) {
    lVar12 = (longdouble)io::BitStream::readSignedFloat((int)param_2,2.24208e-44);
    *(float *)(*(int *)(param_1 + 0x50) + iVar5 + 0x18) = (float)lVar12;
  }
  if ((local_170[0] & 8) != 0) {
    lVar12 = (longdouble)io::BitStream::readSignedFloat((int)param_2,2.24208e-44);
    *(float *)(*(int *)(param_1 + 0x50) + iVar5 + 4) = (float)lVar12;
  }
  if ((local_170[0] & 0x10) != 0) {
    lVar12 = (longdouble)io::BitStream::readSignedFloat((int)param_2,2.24208e-44);
    *(float *)(*(int *)(param_1 + 0x50) + iVar5 + 8) = (float)lVar12;
  }
  if ((local_170[0] & 0x20) != 0) {
    lVar12 = (longdouble)io::BitStream::readSignedFloat((int)param_2,2.24208e-44);
    *(float *)(*(int *)(param_1 + 0x50) + iVar5 + 0xc) = (float)lVar12;
  }
  if ((local_170[0] & 0x40) != 0) {
    iVar2 = *(int *)(param_1 + 0x50);
    lVar12 = (longdouble)io::BitStream::readSignedFloat((int)param_2,2.24208e-44);
    *(float *)(iVar2 + 0x1c + iVar5) = (float)lVar12;
  }
  fVar6 = *(float *)(iVar5 + *(int *)(param_1 + 0x50) + 0x10);
  fVar3 = (float)_DAT_08683550;
  if (ABS(fVar6) < fVar3) {
    fVar6 = 0.0;
  }
  *(float *)(iVar5 + *(int *)(param_1 + 0x50) + 0x10) = fVar6;
  iVar5 = *(int *)(param_1 + 0x50) + local_178 * 0x2c;
  fVar6 = *(float *)(iVar5 + 0x14);
  if (ABS(fVar6) < fVar3) {
    fVar6 = 0.0;
  }
  *(float *)(iVar5 + 0x14) = fVar6;
  iVar5 = *(int *)(param_1 + 0x50) + local_178 * 0x2c;
  fVar6 = *(float *)(iVar5 + 0x18);
  if (ABS(fVar6) < fVar3) {
    fVar6 = 0.0;
  }
  *(float *)(iVar5 + 0x18) = fVar6;
  iVar5 = *(int *)(param_1 + 0x50) + local_178 * 0x2c;
  fVar6 = *(float *)(iVar5 + 4);
  if (ABS(fVar6) < fVar3) {
    fVar6 = 0.0;
  }
  *(float *)(iVar5 + 4) = fVar6;
  iVar5 = *(int *)(param_1 + 0x50) + local_178 * 0x2c;
  fVar6 = *(float *)(iVar5 + 8);
  if (ABS(fVar6) < fVar3) {
    fVar6 = 0.0;
  }
  *(float *)(iVar5 + 8) = fVar6;
  iVar5 = *(int *)(param_1 + 0x50) + local_178 * 0x2c;
  fVar6 = *(float *)(iVar5 + 0xc);
  if (ABS(fVar6) < fVar3) {
    fVar6 = 0.0;
  }
  *(float *)(iVar5 + 0xc) = fVar6;
  fVar9 = 0.0;
  fVar6 = *(float *)(*(int *)(param_1 + 0x50) + 0x1c + local_178 * 0x2c);
  if (fVar3 <= ABS(fVar6)) {
    fVar9 = fVar6;
  }
  *(float *)(*(int *)(param_1 + 0x50) + 0x1c + local_178 * 0x2c) = fVar9;
  if (*(char *)((int)param_2 + 0x20) == '\0') {
    iVar5 = io::BitStream::getBitPosition((BitStream *)param_2);
    m_bitsReadThisFrame = m_bitsReadThisFrame + (iVar5 - *(int *)(param_1 + 0x30));
    if (local_171 != '\0') {
      iVar2 = *(int *)(param_1 + 0x3c);
      iVar5 = local_178 * 0x2c;
      iVar7 = iVar5 + *(int *)(param_1 + 0x50);
      *(undefined4 *)(iVar2 + 0x110) = *(undefined4 *)(iVar7 + 4);
      *(undefined4 *)(iVar2 + 0x114) = *(undefined4 *)(iVar7 + 8);
      *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar7 + 0xc);
      iVar2 = *(int *)(param_1 + 0x3c);
      iVar7 = iVar5 + *(int *)(param_1 + 0x50);
      *(undefined4 *)(iVar2 + 0x104) = *(undefined4 *)(iVar7 + 0x10);
      *(undefined4 *)(iVar2 + 0x108) = *(undefined4 *)(iVar7 + 0x14);
      *(undefined4 *)(iVar2 + 0x10c) = *(undefined4 *)(iVar7 + 0x18);
      iVar2 = *(int *)(param_1 + 0x3c);
      iVar7 = iVar5 + *(int *)(param_1 + 0x50);
      *(undefined4 *)(iVar2 + 0x134) = *(undefined4 *)(iVar7 + 0x20);
      *(undefined4 *)(iVar2 + 0x138) = *(undefined4 *)(iVar7 + 0x24);
      *(undefined4 *)(iVar2 + 0x13c) = *(undefined4 *)(iVar7 + 0x28);
      if ((local_170[0] & 0x40) != 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x3c) + 300) =
             *(undefined4 *)(*(int *)(param_1 + 0x50) + 0x1c + iVar5);
      }
      RotationalBundle::setState(*(RotationalBundle **)(param_1 + 0x3c));
    }
  }
  else {
    formatString((ref2 *)local_2c,"error reading data",fVar9,fVar9);
    std::string::string((string *)local_12c,"",local_13c);
    std::string::string((string *)local_14c,"",local_15c);
    Debug::Debug(local_11c,4,(string *)local_14c,0,(string *)local_12c);
    std::operator<<(local_10c,(string *)local_2c);
    Debug::~Debug(local_11c);
    LOCK();
    piVar1 = (int *)(local_14c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_12c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    *(undefined4 *)((int)param_2 + 0x24) = 0;
    *(undefined1 *)((int)param_2 + 0x20) = 0;
  }
  return;
}

