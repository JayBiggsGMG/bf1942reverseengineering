/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::SWConnection::addPacketToSendBuffer
 * Entry: 0027d89c
 * Naming: semantic
 */


/* dice::ref2::io::SWConnection::addPacketToSendBuffer(unsigned char*, unsigned int, unsigned int)
    */

undefined8
dice::ref2::io::SWConnection::addPacketToSendBuffer(uchar *param_1,uint param_2,uint param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined8 uVar3;
  char cVar4;
  string asStack_180 [12];
  string asStack_174 [12];
  string asStack_168 [12];
  string asStack_15c [12];
  string asStack_150 [16];
  Debug aDStack_140 [32];
  undefined1 auStack_120 [120];
  Debug aDStack_a8 [32];
  undefined1 auStack_88 [136];
  
  if (*(int *)(param_1 + 0xb8) == -1) {
    std::string::string(asStack_180,"");
    std::string::string(asStack_174,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_140,4,asStack_180,0,asStack_174);
    formatString((char *)asStack_168,"connection ID must be set");
    std::operator<<(auStack_120,asStack_168);
    std::string::~string(asStack_168);
    Debug::~Debug(aDStack_140);
    std::string::~string(asStack_174);
    std::string::~string(asStack_180);
    uVar3 = 9;
  }
  else if (((longlong)(int)param_3 + 9U & 0xffffffff) < 0x5c1) {
    puVar1 = *(undefined1 **)(param_1 + 0x58);
    param_1[0x44] = '\0';
    param_1[0x45] = '\0';
    param_1[0x46] = '\0';
    param_1[0x47] = '\a';
    param_1[0x48] = '\0';
    param_1[0x49] = '\0';
    param_1[0x4a] = '\0';
    param_1[0x4b] = '\a';
    *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x5c) & 0x3f;
    puVar1[2] = (byte)(*(uint *)(param_1 + 0x5c) & 0x3f) | puVar1[2] & 0xc0;
    *(ushort *)(puVar1 + 1) = *(ushort *)(puVar1 + 1) & 0xf03f;
    puVar1[1] = puVar1[1] & 0xf | 0xf0;
    *puVar1 = (char)*(undefined4 *)(param_1 + 0xb8);
    *(short *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x48)) = (short)param_3;
    iVar2 = *(int *)(param_1 + 0x48);
    *(int *)(param_1 + 0x48) = iVar2 + 2;
    _memcpy((void *)(*(int *)(param_1 + 0x58) + iVar2 + 2),(void *)param_2,param_3);
    *(uint *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + param_3;
    *(uint *)(param_1 + 0x44) = param_3 + *(int *)(param_1 + 0x44) + 2;
    cVar4 = PacketBuffer::pushBack(*(PacketBuffer **)(param_1 + 0x40),(Packet *)(param_1 + 0x44));
    if (cVar4 == '\0') {
      param_1[0x44] = '\0';
      param_1[0x45] = '\0';
      param_1[0x46] = '\0';
      param_1[0x47] = '\0';
      uVar3 = 0xf;
    }
    else {
      param_1[0x44] = '\0';
      param_1[0x45] = '\0';
      param_1[0x46] = '\0';
      param_1[0x47] = '\0';
      uVar3 = 0;
      *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
    }
  }
  else {
    std::string::string(asStack_15c,"");
    std::string::string(asStack_174,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_15c,0,asStack_174);
    formatString((char *)asStack_150,"Packet to big %d, packet splitting is not supported.",
                 (longlong)(int)param_3);
    std::operator<<(auStack_88,asStack_150);
    std::string::~string(asStack_150);
    Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_174);
    std::string::~string(asStack_15c);
    uVar3 = 0x10;
  }
  return uVar3;
}


