/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::drawTextConsole
 * Entry: 005c9ed0
 * Naming: semantic
 */


/* dice::bf::RenderSetup::drawTextConsole() */

void __thiscall dice::bf::RenderSetup::drawTextConsole(RenderSetup *this)

{
  ostream *this_00;
  char cVar5;
  int iVar2;
  undefined8 uVar1;
  byte *pbVar3;
  size_t sVar4;
  byte *pbVar6;
  byte *pbVar7;
  longlong lVar8;
  byte *local_170;
  int local_16c;
  undefined4 local_168;
  string asStack_164 [12];
  string asStack_158 [12];
  string asStack_14c [12];
  Debug aDStack_140 [32];
  ostream aoStack_120 [120];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  local_170 = (byte *)0x0;
  local_16c = 0;
  local_168 = 0;
  if (ref2::io::mainConsole == (int *)0x0) {
    std::string::string(asStack_164,"");
    std::string::string(asStack_158,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_140,4,asStack_164,0,asStack_158);
    this_00 = std::operator<<(aoStack_120,"io::mainConsole ");
    std::ostream::operator<<(this_00,ref2::io::mainConsole);
    ref2::Debug::~Debug(aDStack_140);
    std::string::~string(asStack_158);
    std::string::~string(asStack_164);
  }
  (**(code **)(*ref2::io::mainConsole + 0x20))(ref2::io::mainConsole,0x14,&local_170);
  cVar5 = getDC(this);
  if (cVar5 != '\0') {
    if ((*(int *)(this + 0x14) != 0) &&
       (iVar2 = _SelectObject(*(undefined4 *)(this + 0x10)), iVar2 == 0)) {
      std::string::string(asStack_14c,"");
      std::string::string(asStack_158,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_14c,0,asStack_158);
      std::operator<<(aoStack_88,"Failed to selectobject");
      ref2::Debug::~Debug(aDStack_a8);
      std::string::~string(asStack_158);
      std::string::~string(asStack_14c);
    }
    _SetBkMode(*(undefined4 *)(this + 0x10),2);
    _SetBkColor(*(undefined4 *)(this + 0x10),0);
    _SetTextColor(*(undefined4 *)(this + 0x10),0xffffff);
    uVar1 = _GetStockObject(4);
    _FillRect_Win32(*(undefined4 *)(this + 0x10),(longlong)(int)this + 0x18,uVar1);
    lVar8 = 0x1e;
    for (pbVar7 = local_170; pbVar7 != local_170 + local_16c * 0xc; pbVar7 = pbVar7 + 0xc) {
      if ((ulonglong)(LZCOUNT((uint)(*pbVar7 >> 7)) << 0x20) >> 0x25 == 0) {
        pbVar3 = *(byte **)(pbVar7 + 8);
        pbVar6 = *(byte **)(pbVar7 + 8);
      }
      else {
        pbVar3 = pbVar7 + 1;
        pbVar6 = pbVar7 + 1;
      }
      sVar4 = _strlen((char *)pbVar3);
      _TextOutA(*(undefined4 *)(this + 0x10),8,lVar8,pbVar6,sVar4);
      lVar8 = lVar8 + 0xe;
    }
    releaseDC(this);
  }
  std::__vec_deleter<std::string,std::allocator<std::string>>::~__vec_deleter
            ((__vec_deleter<std::string,std::allocator<std::string>> *)&local_170);
  return;
}


