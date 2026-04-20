// Original: PacketQueue
// Cleaned: PacketQueue
// Address: 0x08440330


/* dice::ref2::io::PacketQueue::PacketQueue(unsigned int) */

void __thiscall dice::ref2::io::PacketQueue::PacketQueue(PacketQueue *this,uint param_1)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar4;
  int iVar5;
  uint uVar6;
  int local_16c [4];
  int local_15c [4];
  int local_14c [4];
  int local_13c [4];
  int local_12c [4];
  Debug local_11c [16];
  ostream local_10c [224];
  int local_2c [7];
  
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  pvVar2 = operator_new__(param_1 * 0x18);
  *(void **)(this + 0xc) = pvVar2;
  if (pvVar2 == (void *)0x0) {
    formatString((ref2 *)local_2c,"Failed to allocate memory for PacketQueue",extraout_ECX,
                 extraout_ECX);
    std::string::string((string *)local_12c,"",(allocator *)local_13c);
    std::string::string((string *)local_14c,"",(allocator *)local_15c);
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
    local_16c[0] = local_2c[0];
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
      local_16c[0] = local_2c[0];
    }
  }
  else {
    *(uint *)(this + 0x18) = param_1 - 1;
    *(uint *)(this + 0x14) = param_1;
    pvVar2 = operator_new__(param_1 * 0x5c0);
    *(void **)(this + 0x10) = pvVar2;
    if (pvVar2 != (void *)0x0) {
      uVar6 = 0;
      if (*(int *)(this + 0x14) != 0) {
        iVar4 = 0;
        iVar5 = 0;
        do {
          uVar6 = uVar6 + 1;
          *(undefined4 *)(*(int *)(this + 0xc) + iVar4) = 0;
          *(undefined4 *)(*(int *)(this + 0xc) + 8 + iVar4) = 0;
          iVar3 = *(int *)(this + 0x10) + iVar5;
          iVar5 = iVar5 + 0x5c0;
          *(int *)(*(int *)(this + 0xc) + 0x14 + iVar4) = iVar3;
          iVar4 = iVar4 + 0x18;
        } while (uVar6 < *(uint *)(this + 0x14));
      }
      this[0x1c] = (PacketQueue)0x0;
      return;
    }
    formatString((ref2 *)local_16c,"Failed to allocate memory for PacketQueue",extraout_ECX_00,
                 extraout_ECX_00);
    std::string::string((string *)local_15c,"",(allocator *)local_14c);
    std::string::string((string *)local_13c,"",(allocator *)local_12c);
    Debug::Debug(local_11c,4,(string *)local_13c,0,(string *)local_15c);
    std::operator<<(local_10c,(string *)local_16c);
    Debug::~Debug(local_11c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_15c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
  }
  LOCK();
  piVar1 = (int *)(local_16c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
  }
  return;
}

