// Original: setNetUpdate
// Cleaned: setNetUpdate
// Address: 0x08238B90


/* dice::ref2::world::ObjectiveNetworkable::setNetUpdate(dice::ref2::io::BitStream&, float, bool,
   dice::ref2::io::BaseLineData*, bool) */

void dice::ref2::world::ObjectiveNetworkable::setNetUpdate
               (BitStream *param_1,float param_2,bool param_3,BaseLineData *param_4,bool param_5)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  BaseMatrix4 *pBVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  longdouble lVar9;
  undefined3 in_stack_0000000d;
  uint local_174;
  uint local_170;
  BaseQuaternion<float> local_16c [16];
  int local_15c;
  undefined4 local_158;
  IObject *local_154;
  int local_14c [4];
  allocator local_13c [16];
  int local_12c [4];
  BaseMatrix4 local_11c [16];
  ostream local_10c [32];
  undefined4 local_ec;
  undefined4 local_e8;
  IObject *local_e4;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  uVar2 = io::BitStream::getBitPosition((BitStream *)param_2);
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  local_170 = 0;
  if (param_1[0x1d] != (BitStream)0x0) {
    param_1[0x1d] = (BitStream)0x0;
    param_4._0_1_ = '\x01';
  }
  if ((char)param_4 != '\0') {
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  iVar4 = *(int *)(param_1 + 0x24);
  if (iVar4 == 0) {
    uVar6 = 0;
    local_174 = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x24) = 1;
  }
  else {
    if (iVar4 == 0x10) {
      *(uint *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1U & 0xf;
      *(undefined4 *)(param_1 + 0x24) = 0xf;
      iVar4 = 0xf;
    }
    uVar6 = *(uint *)(param_1 + 0x28);
    local_174 = uVar6 + 1 & 0xf;
    *(uint *)(param_1 + 0x28) = local_174;
    *(int *)(param_1 + 0x24) = iVar4 + 1;
  }
  if (uVar6 != local_174) {
    iVar4 = *(int *)(param_1 + 0x4c);
    iVar8 = local_174 * 0x14;
    iVar3 = uVar6 * 0x14;
    *(undefined4 *)(iVar4 + iVar8) = *(undefined4 *)(iVar4 + iVar3);
    *(undefined4 *)(iVar4 + 4 + iVar8) = *(undefined4 *)(iVar4 + 4 + iVar3);
    *(undefined4 *)(iVar4 + 8 + iVar8) = *(undefined4 *)(iVar4 + 8 + iVar3);
    *(undefined4 *)(iVar4 + 0xc + iVar8) = *(undefined4 *)(iVar4 + 0xc + iVar3);
    *(undefined4 *)(iVar4 + 0x10 + iVar8) = *(undefined4 *)(iVar4 + 0x10 + iVar3);
  }
  iVar4 = local_174 * 0x14;
  *(undefined4 *)(*(int *)(param_1 + 0x4c) + iVar4) = _param_3;
  io::BitStream::readBits((BitStream *)param_2,&local_170,2);
  if ((local_170 & 1) != 0) {
    iVar3 = iVar4 + *(int *)(param_1 + 0x4c);
    io::BitStream::readFullVector();
    *(undefined4 *)(iVar3 + 8) = local_2c;
    *(undefined4 *)(iVar3 + 0xc) = local_28;
    *(undefined4 *)(iVar3 + 0x10) = local_24;
  }
  if ((local_170 & 2) != 0) {
    iVar3 = *(int *)(param_1 + 0x4c);
    lVar9 = (longdouble)io::BitStream::readSignedFloat((int)param_2,7.00649e-45);
    *(float *)(iVar3 + 4 + iVar4) = (float)lVar9;
  }
  if (*(char *)((int)param_2 + 0x20) != '\0') {
    formatString((ref2 *)&local_15c,"error reading data",param_2,param_2);
    std::string::string((string *)local_14c,"",local_13c);
    std::string::string((string *)local_12c,"",(allocator *)&local_2c);
    Debug::Debug((Debug *)local_11c,4,(string *)local_12c,0,(string *)local_14c);
    std::operator<<(local_10c,(string *)&local_15c);
    Debug::~Debug((Debug *)local_11c);
    LOCK();
    piVar1 = (int *)(local_12c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_14c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_15c + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c + -0xc));
    }
    *(undefined4 *)((int)param_2 + 0x24) = 0;
    *(undefined1 *)((int)param_2 + 0x20) = 0;
  }
  iVar4 = io::BitStream::getBitPosition((BitStream *)param_2);
  m_bitsReadThisFrame = m_bitsReadThisFrame + (iVar4 - *(int *)(param_1 + 0x30));
  if (local_170 != 0) {
    if ((local_170 & 1) != 0) {
      piVar7 = (int *)0x0;
      piVar1 = *(int **)(param_1 + 0x3c);
      if (piVar1 != (int *)0x0) {
        piVar7 = (int *)(**(code **)(*piVar1 + 8))(piVar1,IID_ICompositeObject,param_1,param_1);
      }
      if ((piVar7 == (int *)0x0) || (piVar7[0x14] == 0)) {
        pBVar5 = (BaseMatrix4 *)(**(code **)(*piVar1 + 0x40))(piVar1);
      }
      else {
        pBVar5 = (BaseMatrix4 *)(**(code **)(*piVar7 + 0x74))(piVar7);
      }
      BaseQuaternion<float>::fromMat(local_16c,pBVar5);
      pBVar5 = local_11c;
      iVar4 = local_174 * 0x14 + *(int *)(param_1 + 0x4c);
      local_15c = *(undefined4 *)(iVar4 + 8);
      local_158 = *(undefined4 *)(iVar4 + 0xc);
      local_154 = *(IObject **)(iVar4 + 0x10);
      BaseQuaternion<float>::toMat(local_16c,pBVar5);
      local_ec = local_15c;
      local_e8 = local_158;
      local_e4 = local_154;
      setTransformation(local_154,(Mat4 *)pBVar5);
    }
    if ((local_170 & 2) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x104) =
           *(undefined4 *)(*(int *)(param_1 + 0x4c) + 4 + local_174 * 0x14);
    }
  }
  return;
}

