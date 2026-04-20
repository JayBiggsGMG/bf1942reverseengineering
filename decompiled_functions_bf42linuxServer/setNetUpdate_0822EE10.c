// Original: setNetUpdate
// Cleaned: setNetUpdate
// Address: 0x0822EE10


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::EngineNetworkable::setNetUpdate(dice::ref2::io::BitStream&, float, bool,
   dice::ref2::io::BaseLineData*, bool) */

void dice::ref2::world::EngineNetworkable::setNetUpdate
               (BitStream *param_1,float param_2,bool param_3,BaseLineData *param_4,bool param_5)

{
  int *piVar1;
  EngineTemplate *this;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 extraout_ECX;
  int iVar6;
  float *pfVar7;
  longdouble lVar8;
  longdouble extraout_ST0;
  undefined3 in_stack_0000000d;
  float local_190;
  uint local_178;
  uint local_174;
  float local_170;
  float local_16c [2];
  float local_164;
  int local_15c [4];
  int local_14c [4];
  int local_13c [4];
  int local_12c [4];
  Debug local_11c [16];
  ostream local_10c [224];
  int local_2c [7];
  
  local_174 = 0;
  uVar2 = io::BitStream::getBitPosition((BitStream *)param_2);
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  this = *(EngineTemplate **)(*(int *)(param_1 + 0x3c) + 0x4c);
  if (param_1[0x1d] != (BitStream)0x0) {
    param_1[0x1d] = (BitStream)0x0;
    param_4._0_1_ = '\x01';
  }
  iVar3 = (**(code **)(**(int **)(param_1 + 8) + 0x20))(*(int **)(param_1 + 8));
  if (iVar3 == 3) {
    param_4._0_1_ = '\x01';
  }
  if ((char)param_4 != '\0') {
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  iVar3 = *(int *)(param_1 + 0x24);
  if (iVar3 == 0) {
    uVar4 = 0;
    local_178 = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x24) = 1;
  }
  else {
    if (iVar3 == 0x10) {
      iVar3 = 0xf;
      *(uint *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1U & 0xf;
      *(undefined4 *)(param_1 + 0x24) = 0xf;
    }
    uVar4 = *(uint *)(param_1 + 0x28);
    local_178 = uVar4 + 1 & 0xf;
    *(uint *)(param_1 + 0x28) = local_178;
    *(int *)(param_1 + 0x24) = iVar3 + 1;
  }
  if (uVar4 != local_178) {
    iVar5 = uVar4 * 0x28;
    iVar3 = *(int *)(param_1 + 0x54);
    iVar6 = local_178 * 0x28;
    *(undefined4 *)(iVar3 + iVar6) = *(undefined4 *)(iVar3 + iVar5);
    *(undefined4 *)(iVar3 + 4 + iVar6) = *(undefined4 *)(iVar3 + 4 + iVar5);
    *(undefined4 *)(iVar3 + 8 + iVar6) = *(undefined4 *)(iVar3 + 8 + iVar5);
    *(undefined4 *)(iVar3 + 0xc + iVar6) = *(undefined4 *)(iVar3 + 0xc + iVar5);
    *(undefined4 *)(iVar3 + 0x10 + iVar6) = *(undefined4 *)(iVar3 + 0x10 + iVar5);
    *(undefined4 *)(iVar3 + 0x14 + iVar6) = *(undefined4 *)(iVar3 + 0x14 + iVar5);
    *(undefined4 *)(iVar3 + 0x18 + iVar6) = *(undefined4 *)(iVar3 + 0x18 + iVar5);
    *(undefined4 *)(iVar3 + 0x1c + iVar6) = *(undefined4 *)(iVar3 + 0x1c + iVar5);
    *(undefined4 *)(iVar3 + 0x20 + iVar6) = *(undefined4 *)(iVar3 + 0x20 + iVar5);
    *(undefined4 *)(iVar3 + 0x24 + iVar6) = *(undefined4 *)(iVar3 + 0x24 + iVar5);
  }
  uVar2 = IID_IPhysicsNode;
  iVar3 = *(int *)(param_1 + 0x54);
  *(undefined4 *)(iVar3 + local_178 * 0x28) = _param_3;
  iVar3 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x28))
                    (*(undefined4 *)(param_1 + 0x3c),uVar2,IID_IPhysicsNode,iVar3);
  if (iVar3 == 0) {
    formatString((ref2 *)local_2c,"An engine must hava a physics Engine",extraout_ECX,extraout_ECX);
    std::string::string((string *)local_12c,"",(allocator *)local_13c);
    std::string::string((string *)local_14c,"",(allocator *)local_15c);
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
  }
  io::BitStream::readBits((BitStream *)param_2,&local_174,10);
  uVar4 = local_174 & 1;
  if ((char)uVar4 != '\0') {
    iVar5 = *(int *)(param_1 + 0x54);
    uVar4 = io::BitStream::readBool((BitStream *)param_2);
    *(char *)(iVar5 + 4 + local_178 * 0x28) = (char)uVar4;
  }
  if ((local_174 & 2) != 0) {
    iVar5 = *(int *)(param_1 + 0x54);
    uVar4 = io::BitStream::readBool((BitStream *)param_2);
    *(char *)(iVar5 + 5 + local_178 * 0x28) = (char)uVar4;
  }
  if ((local_174 & 4) != 0) {
    iVar5 = *(int *)(param_1 + 0x54);
    uVar4 = io::BitStream::readBool((BitStream *)param_2);
    *(char *)(iVar5 + 6 + local_178 * 0x28) = (char)uVar4;
  }
  if ((local_174 & 8) != 0) {
    iVar5 = *(int *)(param_1 + 0x54);
    uVar4 = EngineTemplate::getNumberOfGears(this);
    uVar4 = io::BitStream::readUnsigned((BitStream *)param_2,0,uVar4);
    *(uint *)(iVar5 + 8 + local_178 * 0x28) = uVar4;
  }
  (**(code **)(*(int *)this + 0xa4))(local_16c,this,uVar4,uVar4);
  local_190 = ABS(local_164);
  if (local_190 < ABS(*(float *)(this + 0x158))) {
    local_190 = ABS(*(float *)(this + 0x158));
  }
  if ((local_174 & 0x10) != 0) {
    iVar5 = *(int *)(param_1 + 0x54);
    local_170 = (float)_DAT_086829a8 * local_190;
    local_190 = (float)io::BitStream::readSignedFloat((int)param_2,2.24208e-44);
    *(float *)(iVar5 + 0x18 + local_178 * 0x28) = (float)extraout_ST0;
  }
  pfVar7 = local_16c;
  (**(code **)(*(int *)this + 0xa4))(pfVar7,this,local_190,local_190);
  local_190 = ABS(local_16c[0]);
  if (local_190 < ABS(*(float *)(this + 0x150))) {
    local_190 = ABS(*(float *)(this + 0x150));
  }
  if ((local_174 & 0x20) != 0) {
    iVar5 = *(int *)(param_1 + 0x54);
    local_170 = (float)_DAT_086829a8 * local_190;
    pfVar7 = (float *)(local_178 * 0x28);
    lVar8 = (longdouble)io::BitStream::readSignedFloat((int)param_2,2.24208e-44);
    *(float *)(iVar5 + 0x1c + (int)pfVar7) = (float)lVar8;
  }
  (**(code **)(*(int *)this + 0xa4))(local_16c,this,pfVar7,pfVar7);
  local_164 = ABS(local_164);
  if (local_164 < ABS(*(float *)(this + 0x158))) {
    local_164 = ABS(*(float *)(this + 0x158));
  }
  if ((local_174 & 0x40) != 0) {
    iVar5 = *(int *)(param_1 + 0x54);
    local_170 = (float)_DAT_086829a8 * local_164;
    lVar8 = (longdouble)io::BitStream::readSignedFloat((int)param_2,2.24208e-44);
    *(float *)(iVar5 + 0x14 + local_178 * 0x28) = (float)lVar8;
  }
  if ((char)local_174 < '\0') {
    iVar5 = *(int *)(param_1 + 0x54);
    lVar8 = (longdouble)io::BitStream::readSignedFloat((int)param_2,1.68156e-44);
    *(float *)(iVar5 + 0x20 + local_178 * 0x28) = (float)lVar8;
  }
  if ((local_174 & 0x100) != 0) {
    iVar5 = *(int *)(param_1 + 0x54);
    lVar8 = (longdouble)io::BitStream::readSignedFloat((int)param_2,1.68156e-44);
    *(float *)(iVar5 + 0x24 + local_178 * 0x28) = (float)lVar8;
  }
  if ((local_174 & 0x200) != 0) {
    iVar5 = *(int *)(param_1 + 0x54);
    lVar8 = (longdouble)io::BitStream::readSignedFloat((int)param_2,1.68156e-44);
    *(float *)(iVar5 + 0x10 + local_178 * 0x28) = (float)lVar8;
  }
  io::BitStream::readUnsigned((BitStream *)param_2,0x20);
  if (*(char *)((int)param_2 + 0x20) == '\0') {
    iVar5 = io::BitStream::getBitPosition((BitStream *)param_2);
    m_bitsReadThisFrame = m_bitsReadThisFrame + (iVar5 - *(int *)(param_1 + 0x30));
    if ((local_174 & 1) != 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x50) + 0x142) =
           *(undefined1 *)(*(int *)(param_1 + 0x54) + 4 + local_178 * 0x28);
    }
    if ((local_174 & 2) != 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x50) + 0x143) =
           *(undefined1 *)(*(int *)(param_1 + 0x54) + 5 + local_178 * 0x28);
    }
    if ((local_174 & 4) != 0) {
      *(undefined1 *)(iVar3 + 0xb4) =
           *(undefined1 *)(*(int *)(param_1 + 0x54) + 6 + local_178 * 0x28);
    }
    if ((local_174 & 8) != 0) {
      *(undefined4 *)(iVar3 + 0xbc) =
           *(undefined4 *)(*(int *)(param_1 + 0x54) + 8 + local_178 * 0x28);
    }
    if ((local_174 & 0x30) != 0) {
      iVar5 = *(int *)(param_1 + 0x50);
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x18 + local_178 * 0x28);
      *(undefined4 *)(iVar5 + 0x104) =
           *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x1c + local_178 * 0x28);
      *(undefined4 *)(iVar5 + 0x108) = 0;
      *(undefined4 *)(iVar5 + 0x10c) = uVar2;
    }
    if ((local_174 & 0x40) != 0) {
      iVar5 = *(int *)(param_1 + 0x50);
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x14 + local_178 * 0x28);
      *(undefined4 *)(iVar5 + 0x110) = 0;
      *(undefined4 *)(iVar5 + 0x114) = 0;
      *(undefined4 *)(iVar5 + 0x118) = uVar2;
    }
    if ((char)local_174 < '\0') {
      *(undefined4 *)(iVar3 + 0xa0) =
           *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x20 + local_178 * 0x28);
    }
    if ((local_174 & 0x100) != 0) {
      *(undefined4 *)(iVar3 + 0xb0) =
           *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x24 + local_178 * 0x28);
    }
    if ((local_174 & 0x200) != 0) {
      *(undefined4 *)(iVar3 + 0xa4) =
           *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x10 + local_178 * 0x28);
    }
  }
  else {
    formatString((ref2 *)local_16c,"error reading data",param_2,param_2);
    std::string::string((string *)local_15c,"",(allocator *)local_14c);
    std::string::string((string *)local_13c,"",(allocator *)local_12c);
    Debug::Debug(local_11c,4,(string *)local_13c,0,(string *)local_15c);
    std::operator<<(local_10c,(string *)local_16c);
    Debug::~Debug(local_11c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_15c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)((int)local_16c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)((int)local_16c[0] + -0xc));
    }
    *(undefined4 *)((int)param_2 + 0x24) = 0;
    *(undefined1 *)((int)param_2 + 0x20) = 0;
  }
  return;
}

