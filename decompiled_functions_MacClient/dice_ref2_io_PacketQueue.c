/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::PacketQueue::PacketQueue
 * Entry: 0027c7fc
 * Naming: semantic
 */


/* dice::ref2::io::PacketQueue::PacketQueue(unsigned int) */

void __thiscall dice::ref2::io::PacketQueue::PacketQueue(PacketQueue *this,uint param_1)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  string asStack_180 [12];
  string asStack_174 [12];
  string asStack_168 [12];
  string asStack_15c [12];
  string asStack_150 [16];
  Debug aDStack_140 [32];
  undefined1 auStack_120 [120];
  Debug aDStack_a8 [32];
  undefined1 auStack_88 [136];
  
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)this = 0;
  pvVar1 = operator_new__(param_1 * 0x18);
  *(void **)(this + 0xc) = pvVar1;
  if (pvVar1 == (void *)0x0) {
    std::string::string(asStack_180,"");
    std::string::string(asStack_174,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_140,4,asStack_180,0,asStack_174);
    formatString((char *)asStack_168,"Failed to allocate memory for PacketQueue");
    std::operator<<(auStack_120,asStack_168);
    std::string::~string(asStack_168);
    Debug::~Debug(aDStack_140);
    std::string::~string(asStack_174);
    std::string::~string(asStack_180);
  }
  else {
    *(uint *)(this + 0x14) = param_1;
    *(uint *)(this + 0x18) = param_1 - 1;
    pvVar1 = operator_new__(param_1 * 0x5c0);
    *(void **)(this + 0x10) = pvVar1;
    if (pvVar1 == (void *)0x0) {
      std::string::string(asStack_15c,"");
      std::string::string(asStack_174,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_15c,0,asStack_174);
      formatString((char *)asStack_150,"Failed to allocate memory for PacketQueue");
      std::operator<<(auStack_88,asStack_150);
      std::string::~string(asStack_150);
      Debug::~Debug(aDStack_a8);
      std::string::~string(asStack_174);
      std::string::~string(asStack_15c);
    }
    else {
      iVar3 = 0;
      iVar2 = 0;
      for (uVar4 = 0; uVar4 < *(uint *)(this + 0x14); uVar4 = uVar4 + 1) {
        *(undefined4 *)(*(int *)(this + 0xc) + iVar3) = 0;
        *(undefined4 *)(*(int *)(this + 0xc) + iVar3 + 8) = 0;
        *(int *)(*(int *)(this + 0xc) + iVar3 + 0x14) = *(int *)(this + 0x10) + iVar2;
        iVar3 = iVar3 + 0x18;
        iVar2 = iVar2 + 0x5c0;
      }
      this[0x1c] = (PacketQueue)0x0;
    }
  }
  return;
}


