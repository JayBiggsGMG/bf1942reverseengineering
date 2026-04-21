/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetworkManager::addNetworkable
 * Entry: 0027eb84
 * Naming: semantic
 */


/* dice::ref2::io::NetworkManager::addNetworkable(dice::ref2::io::INetworkable*, unsigned short) */

ulonglong __thiscall
dice::ref2::io::NetworkManager::addNetworkable
          (NetworkManager *this,INetworkable *param_1,ushort param_2)

{
  int iVar3;
  ulonglong uVar1;
  longlong lVar2;
  short sVar5;
  INetworkable *pIStack0000001c;
  uint local_190;
  uint local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  string asStack_17c [12];
  string asStack_170 [12];
  string asStack_164 [12];
  string asStack_158 [12];
  string asStack_14c [12];
  Debug aDStack_140 [32];
  undefined1 auStack_120 [120];
  Debug aDStack_a8 [32];
  undefined1 auStack_88 [136];
  void *pvVar4;
  
  pIStack0000001c = param_1;
  iVar3 = (**(code **)(*(int *)param_1 + 8))(param_1,0x57f7b4d2);
  if (iVar3 == 0) {
    pvVar4 = operator_new(0x20);
    lVar2 = (longlong)(int)pvVar4;
    if (lVar2 != 0) {
      *(undefined4 *)((int)pvVar4 + 0xc) = 0;
      *(undefined4 *)((int)pvVar4 + 0x10) = 0;
      *(undefined4 *)((int)pvVar4 + 0x14) = 0;
    }
    if (pvVar4 == (void *)0x0) {
      std::string::string(asStack_17c,"");
      std::string::string(asStack_170,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_140,4,asStack_17c,0,asStack_170);
      formatString((char *)asStack_164,"Failed to allocate memory for networkable descriptor");
      std::operator<<(auStack_120,asStack_164);
      std::string::~string(asStack_164);
      Debug::~Debug(aDStack_140);
      std::string::~string(asStack_170);
      std::string::~string(asStack_17c);
    }
    local_188 = 0;
    local_184 = 0;
    local_180 = 0;
    local_18c = (uint)local_18c._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (&local_188,&stack0x0000001c,local_18c);
    local_190 = (uint)local_190._1_3_;
    std::
    __vec_deleter<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>
    ::push_back(lVar2 + 0xc,&local_188,local_190);
    sVar5 = assignId(this,param_2);
    if (sVar5 == 0) {
      std::string::string(asStack_158,"");
      std::string::string(asStack_170,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_158,0,asStack_170);
      formatString((char *)asStack_14c,"Failed to assign networkID");
      std::operator<<(auStack_88,asStack_14c);
      std::string::~string(asStack_14c);
      Debug::~Debug(aDStack_a8);
      std::string::~string(asStack_170);
      std::string::~string(asStack_158);
    }
    (**(code **)(*(int *)this + 0x74))(this,lVar2,sVar5);
    *(undefined1 *)((int)pvVar4 + 0x18) = 1;
    uVar1 = (ulonglong)*(ushort *)(pIStack0000001c + 4);
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
              ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_188);
  }
  else {
    uVar1 = (**(code **)(*(int *)this + 0x18))(this,*(undefined4 *)(iVar3 + 8),param_2);
  }
  return uVar1;
}


