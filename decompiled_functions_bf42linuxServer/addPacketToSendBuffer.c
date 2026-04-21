// Original: addPacketToSendBuffer
// Cleaned: addPacketToSendBuffer
// Address: 0x08442BF0


/* dice::ref2::io::SWConnection::addPacketToSendBuffer(unsigned char*, unsigned int, unsigned int)
    */

undefined4
dice::ref2::io::SWConnection::addPacketToSendBuffer(uchar *param_1,uint param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  uchar *puVar4;
  char cVar5;
  undefined4 uVar6;
  int local_16c [4];
  int local_15c [4];
  int local_14c [4];
  int local_13c [4];
  int local_12c [4];
  Debug local_11c [16];
  ostream local_10c [224];
  int local_2c [7];
  
  if (*(int *)(param_1 + 0xb8) == -1) {
    formatString((ref2 *)local_2c,"connection ID must be set");
    std::string::string((string *)local_12c,"",(allocator *)local_13c);
    std::string::string((string *)local_14c,"",(allocator *)local_15c);
    Debug::Debug(local_11c,4,(string *)local_14c,0,(string *)local_12c);
    std::operator<<(local_10c,(string *)local_2c);
    Debug::~Debug(local_11c);
    LOCK();
    piVar1 = (int *)(local_14c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_12c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    uVar6 = 9;
  }
  else if (param_3 + 9 < 0x5c1) {
    puVar4 = *(uchar **)(param_1 + 0x58);
    *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x5c) & 0x3f;
    bVar3 = param_1[0x4c];
    param_1[0x48] = '\a';
    param_1[0x49] = '\0';
    param_1[0x4a] = '\0';
    param_1[0x4b] = '\0';
    param_1[0x44] = '\a';
    param_1[0x45] = '\0';
    param_1[0x46] = '\0';
    param_1[0x47] = '\0';
    puVar4[1] = bVar3 & 0x3f;
    puVar4[2] = 0xf0;
    *puVar4 = param_1[0xb8];
    *(short *)(*(int *)(param_1 + 0x48) + *(int *)(param_1 + 0x58)) = (short)param_3;
    iVar2 = *(int *)(param_1 + 0x48);
    *(int *)(param_1 + 0x48) = iVar2 + 2;
    memcpy((void *)(iVar2 + 2 + *(int *)(param_1 + 0x58)),(void *)param_2,param_3);
    *(uint *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + param_3;
    *(uint *)(param_1 + 0x44) = param_3 + *(int *)(param_1 + 0x44) + 2;
    cVar5 = PacketBuffer::pushBack(*(PacketBuffer **)(param_1 + 0x40),(Packet *)(param_1 + 0x44));
    if (cVar5 == '\0') {
      uVar6 = 0xf;
      param_1[0x44] = '\0';
      param_1[0x45] = '\0';
      param_1[0x46] = '\0';
      param_1[0x47] = '\0';
    }
    else {
      iVar2 = *(int *)(param_1 + 0x5c);
      uVar6 = 0;
      param_1[0x44] = '\0';
      param_1[0x45] = '\0';
      param_1[0x46] = '\0';
      param_1[0x47] = '\0';
      *(int *)(param_1 + 0x5c) = iVar2 + 1;
    }
  }
  else {
    formatString((ref2 *)local_16c,"Packet to big %d, packet splitting is not supported.",param_3);
    std::string::string((string *)local_15c,"",(allocator *)local_14c);
    std::string::string((string *)local_13c,"",(allocator *)local_12c);
    Debug::Debug(local_11c,4,(string *)local_13c,0,(string *)local_15c);
    std::operator<<(local_10c,(string *)local_16c);
    Debug::~Debug(local_11c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_15c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_16c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
    }
    uVar6 = 0x10;
  }
  return uVar6;
}

