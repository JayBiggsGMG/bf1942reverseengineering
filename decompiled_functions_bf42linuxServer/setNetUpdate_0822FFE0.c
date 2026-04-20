// Original: setNetUpdate
// Cleaned: setNetUpdate
// Address: 0x0822FFE0


/* dice::ref2::world::FireArmsNetworkable::setNetUpdate(dice::ref2::io::BitStream&, float, bool,
   dice::ref2::io::BaseLineData*, bool) */

void dice::ref2::world::FireArmsNetworkable::setNetUpdate
               (BitStream *param_1,float param_2,bool param_3,BaseLineData *param_4,bool param_5)

{
  int *piVar1;
  void *__dest;
  int iVar2;
  void *__src;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint local_180;
  int local_178;
  undefined4 local_174;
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
  iVar2 = *(int *)(*(int *)(param_1 + 0x50) + 0x2a0);
  local_178 = *(int *)(param_1 + 0x50);
  if (iVar2 != 0) {
    local_178 = iVar2;
  }
  iVar2 = *(int *)(local_178 + 0x4c);
  local_170[0] = 0;
  if (param_1[0x1d] != (BitStream)0x0) {
    param_1[0x1d] = (BitStream)0x0;
    param_4._0_1_ = '\x01';
  }
  if ((char)param_4 != '\0') {
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  iVar5 = *(int *)(param_1 + 0x24);
  if (iVar5 == 0) {
    uVar8 = 0;
    local_180 = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x24) = 1;
  }
  else {
    if (iVar5 == 0x10) {
      iVar5 = 0xf;
      *(uint *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1U & 0xf;
      *(undefined4 *)(param_1 + 0x24) = 0xf;
    }
    uVar8 = *(uint *)(param_1 + 0x28);
    local_180 = uVar8 + 1 & 0xf;
    *(int *)(param_1 + 0x24) = iVar5 + 1;
    *(uint *)(param_1 + 0x28) = local_180;
  }
  if (uVar8 != local_180) {
    iVar5 = *(int *)(param_1 + 0x4c);
    iVar4 = uVar8 * 0xc;
    iVar6 = local_180 * 0xc;
    *(undefined4 *)(iVar5 + iVar6) = *(undefined4 *)(iVar5 + iVar4);
    *(undefined4 *)(iVar5 + 4 + iVar6) = *(undefined4 *)(iVar5 + 4 + iVar4);
    *(undefined4 *)(iVar5 + 8 + iVar6) = *(undefined4 *)(iVar5 + 8 + iVar4);
  }
  io::BitStream::readBits((BitStream *)param_2,local_170,2);
  if ((local_170[0] & 1) != 0) {
    iVar5 = *(int *)(param_1 + 0x4c);
    iVar4 = io::BitStream::readUnsigned((BitStream *)param_2,0,*(int *)(iVar2 + 0x228) + 1);
    *(int *)(iVar5 + local_180 * 0xc) = iVar4 + -1;
  }
  if ((local_170[0] & 2) != 0) {
    iVar5 = *(int *)(param_1 + 0x4c);
    iVar4 = io::BitStream::readUnsigned((BitStream *)param_2,0,*(int *)(iVar2 + 0x234) + 1);
    *(int *)(iVar5 + 4 + local_180 * 0xc) = iVar4 + -1;
  }
  if (*(char *)((int)param_2 + 0x20) != '\0') {
    formatString((ref2 *)local_2c,"error reading data",param_2,param_2);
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
  iVar5 = io::BitStream::getBitPosition((BitStream *)param_2);
  m_bitsReadThisFrame = m_bitsReadThisFrame + (iVar5 - *(int *)(param_1 + 0x30));
  if (local_170[0] != 0) {
    if (((local_170[0] & 2) != 0) && (*(int *)(iVar2 + 0x234) != -1)) {
      uVar7 = *(int *)(local_178 + 0x180) - *(int *)(local_178 + 0x17c) >> 2;
      uVar8 = *(uint *)(*(int *)(param_1 + 0x4c) + 4 + local_180 * 0xc);
      if (uVar7 != uVar8) {
        local_174 = *(undefined4 *)(iVar2 + 0x228);
        if (uVar8 < uVar7) {
          __dest = (void *)(*(int *)(local_178 + 0x17c) + uVar8 * 4);
          __src = *(void **)(local_178 + 0x180);
          memmove(__dest,__src,0);
          *(uint *)(local_178 + 0x180) =
               *(int *)(local_178 + 0x180) - ((int)__src - (int)__dest & 0xfffffffcU);
        }
        else {
          std::vector<int,std::allocator<int>>::_M_fill_insert
                    ((vector<int,std::allocator<int>> *)(local_178 + 0x17c),
                     *(undefined4 *)(local_178 + 0x180),uVar8 - uVar7,&local_174);
        }
      }
    }
    if (((local_170[0] & 1) != 0) && (*(int *)(iVar2 + 0x228) != -1)) {
      if (0 < *(int *)(*(int *)(param_1 + 0x4c) + 4 + local_180 * 0xc)) {
        iVar2 = *(int *)(*(int *)(param_1 + 0x4c) + local_180 * 0xc);
        **(int **)(local_178 + 0x17c) = iVar2;
        if (iVar2 < 1) {
          *(undefined1 *)(local_178 + 0x29d) = 1;
        }
        else {
          *(undefined1 *)(local_178 + 0x29e) = 1;
        }
      }
    }
  }
  return;
}

