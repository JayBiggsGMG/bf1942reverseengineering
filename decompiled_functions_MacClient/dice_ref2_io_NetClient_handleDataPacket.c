/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetClient::handleDataPacket
 * Entry: 00277db4
 * Naming: semantic
 */


/* dice::ref2::io::NetClient::handleDataPacket(unsigned char*, unsigned int) */

undefined8 __thiscall
dice::ref2::io::NetClient::handleDataPacket(NetClient *this,uchar *param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  ulonglong uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  string asStack_d0 [12];
  string asStack_c4 [12];
  string asStack_b8 [16];
  Debug aDStack_a8 [32];
  undefined1 auStack_88 [136];
  
  *(int *)(*(int *)(this + 0xbc) + 0x74) = *(int *)(*(int *)(this + 0xbc) + 0x74) + 1;
  bVar1 = param_1[2];
  uVar3 = ((ulonglong)bVar1 & 0x3f) - (ulonglong)*(uint *)(*(SWConnection **)(this + 0xbc) + 0x60);
  if ((uVar3 == 0) || (0x1f < (uVar3 & 0x3f))) {
    *(undefined4 *)(this + 0xc0) = 0;
    return 0xb;
  }
  cVar4 = SWConnection::confirmPacket
                    (*(SWConnection **)(this + 0xbc),*(ushort *)(param_1 + 1) >> 6 & 0x3f,
                     *(uint *)(param_1 + 3));
  if (cVar4 == '\0') {
    (**(code **)(*(int *)this + 0x18))(this,0xd);
  }
  if (*(int **)(*(int *)(this + 0xbc) + 0x3c) == (int *)0x0) {
    uVar3 = 1;
  }
  else {
    uVar3 = LZCOUNT(0x100 - **(int **)(*(int *)(this + 0xbc) + 0x3c)) & 0x1f;
    uVar3 = (0x100000001 << uVar3 | 0x100000001U >> 0x40 - uVar3) & 1;
  }
  iVar6 = (int)((ulonglong)bVar1 & 0x3f);
  if (uVar3 != 0) {
    *(undefined4 *)(this + 0xc0) = 0;
    iVar2 = *(int *)(this + 0xbc);
    uVar5 = iVar6 - *(int *)(iVar2 + 0x60) & 0x3f;
    if (1 < uVar5) {
      *(uint *)(iVar2 + 0x84) = uVar5 + *(int *)(iVar2 + 0x84) + -1;
      *(int *)(*(int *)(this + 0xbc) + 0xec) =
           *(int *)(*(int *)(this + 0xbc) + 0xec) << (uVar5 - 1 & 0x3f);
    }
    *(int *)(*(int *)(this + 0xbc) + 0x84) = *(int *)(*(int *)(this + 0xbc) + 0x84) + 1;
    *(int *)(*(int *)(this + 0xbc) + 0xec) = *(int *)(*(int *)(this + 0xbc) + 0xec) << 1;
    *(int *)(*(int *)(this + 0xbc) + 0x60) = iVar6;
    storeConnectionEvent(this,0xe);
    return 0xe;
  }
  *(uint *)(this + 0xc0) = param_2;
  *(undefined4 *)(this + 0xc4) = 7;
  *(int *)(this + 200) = iVar6;
  iVar2 = *(int *)(this + 0xbc);
  uVar5 = iVar6 - *(int *)(iVar2 + 0x60) & 0x3f;
  if (1 < uVar5) {
    *(uint *)(iVar2 + 0x84) = uVar5 + *(int *)(iVar2 + 0x84) + -1;
    *(int *)(*(int *)(this + 0xbc) + 0xec) =
         *(int *)(*(int *)(this + 0xbc) + 0xec) << (uVar5 - 1 & 0x3f);
  }
  *(uint *)(*(int *)(this + 0xbc) + 0xec) = *(int *)(*(int *)(this + 0xbc) + 0xec) << 1 | 1;
  *(int *)(*(int *)(this + 0xbc) + 0x60) = iVar6;
  *(int *)(*(int *)(this + 0xbc) + 0x78) = *(int *)(*(int *)(this + 0xbc) + 0x78) + 1;
  *(uint *)(*(int *)(this + 0xbc) + 0x80) = *(int *)(*(int *)(this + 0xbc) + 0x80) + param_2;
  *(undefined4 *)(this + 0xcc) = 0;
  cVar4 = SWConnection::addPacketToRecvQueue
                    (*(SWConnection **)(this + 0xbc),(Packet *)(this + 0xc0));
  if (cVar4 == '\0') {
    std::string::string(asStack_c4,"");
    std::string::string(asStack_d0,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c4,0,asStack_d0);
    formatString((char *)asStack_b8,"RecvQueue overflow");
    std::operator<<(auStack_88,asStack_b8);
    std::string::~string(asStack_b8);
    Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_d0);
    std::string::~string(asStack_c4);
  }
  *(undefined4 *)(this + 0xc0) = 0;
  return 0;
}


