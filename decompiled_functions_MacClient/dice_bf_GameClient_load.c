/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::load
 * Entry: 00407c74
 * Naming: semantic
 */


/* dice::bf::GameClient::load() */

bool __thiscall dice::bf::GameClient::load(GameClient *this)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  uint uVar6;
  string asStack_20 [32];
  
  lVar2 = (longlong)(int)this;
  uVar3 = _rand();
  uVar1 = ((ulonglong)uVar3 & 0xffff) * 0x10000 - (ulonglong)(uVar3 >> 0x1f);
  uVar1 = ((uVar1 & 0xffff) << 0x10 | (uVar1 << 0x20) >> 0x30) + (ulonglong)(uVar3 >> 0x1f) + 0x400;
  pvVar4 = operator_new__((int)((uVar1 & 0xffffffff) << 1) - (int)uVar1);
  iVar5 = std::string::compare((string *)(this + 0x18c),"");
  if (iVar5 == 0) {
    operator_delete__(pvVar4);
  }
  else {
    std::string::string(asStack_20,"join");
    __ZN4dice2bf4Game4loadERKSsS4_S4_(lVar2,lVar2 + 0x18c,lVar2 + 0x198,asStack_20);
    std::string::~string(asStack_20);
    uVar3 = ref2::rend::TextureHandlerDDS::m_crc;
    uVar6 = (**(code **)(*ref2::io::mainConsole + 0x94))();
    uVar3 = ref2::io::Crc32::crc32merge(uVar3,uVar6);
    *(uint *)(this + 0x100) = uVar3 ^ 0x61314213;
    operator_delete__(pvVar4);
  }
  return iVar5 != 0;
}


