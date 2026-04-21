/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CustomGameMenu::initCustomGame
 * Entry: 004b5ca0
 * Naming: semantic
 */


/* dice::bf::menu::CustomGameMenu::initCustomGame() */

undefined1 __thiscall dice::bf::menu::CustomGameMenu::initCustomGame(CustomGameMenu *this)

{
  uint3 uVar1;
  uint uVar2;
  char cVar5;
  int iVar3;
  ulong uVar4;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  BfListBoxData *pBVar9;
  BfListBoxData *pBVar10;
  BfListBoxData *pBVar11;
  undefined4 local_1ec;
  undefined1 *local_1e4;
  undefined1 auStack_1bc [4];
  undefined1 *local_1b8;
  undefined1 *local_1b4;
  undefined1 *local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined1 *local_1a4;
  undefined1 *local_1a0;
  string *local_19c;
  undefined1 *local_198;
  undefined4 local_194;
  undefined4 local_190;
  string *local_18c;
  wstring *local_188;
  string *local_184;
  string *local_180;
  uint local_17c;
  CustomGameMenu *local_178;
  CustomGameMenu *local_174;
  undefined4 local_170;
  uint local_16c;
  undefined4 local_168;
  undefined1 *local_164;
  undefined1 *local_160;
  undefined1 **local_15c;
  undefined1 **local_158;
  undefined1 auStack_154 [4];
  undefined1 auStack_150 [4];
  undefined1 *local_14c;
  string asStack_148 [12];
  string asStack_13c [12];
  string asStack_130 [12];
  string asStack_124 [12];
  wstring awStack_118 [12];
  string asStack_10c [12];
  string asStack_100 [12];
  string asStack_f4 [12];
  menu amStack_e8 [12];
  menu amStack_dc [12];
  menu amStack_d0 [16];
  string asStack_c0 [12];
  string asStack_b4 [12];
  string asStack_a8 [12];
  string asStack_9c [12];
  string asStack_90 [12];
  string local_84 [4];
  uint local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  
  meme::BfListBoxData::clearAll(*(BfListBoxData **)(this + 0x28));
  lVar8 = 0;
  Setup::getCustomGameList();
  Setup::getModId();
  for (local_1e4 = local_14c; local_164 = auStack_150, local_1e4 != auStack_150;
      local_1e4 = *(undefined1 **)(local_1e4 + 4)) {
    local_19c = (string *)(local_1e4 + 8);
    std::string::string(asStack_c0,local_19c);
    std::string::string(asStack_b4,(string *)(local_1e4 + 0x14));
    std::string::string(asStack_a8,(string *)(local_1e4 + 0x20));
    std::string::string(asStack_9c,(string *)(local_1e4 + 0x2c));
    std::string::string(asStack_90,(string *)(local_1e4 + 0x38));
    std::string::string(local_84,(string *)(local_1e4 + 0x44));
    local_1b0 = local_1e4 + 0x58;
    local_78 = 0;
    local_74 = 0;
    local_70 = 0;
    local_1ac = *(undefined4 *)(local_1e4 + 0x50);
    local_1ec = local_1ec & 0xffffff;
    uVar2 = local_1ec;
    lVar6 = (ulonglong)*(uint *)(local_1e4 + 0x50) + (ulonglong)*(uint *)(local_1e4 + 0x54) * 0xc;
    local_1a8 = (undefined4)lVar6;
    local_1ec._2_2_ = CONCAT11(*local_1b0,(undefined1)local_1ec);
    uVar1 = CONCAT12(*local_1b0,local_1ec._2_2_);
    local_1ec = (uint)uVar1;
    local_198 = local_1b0;
    local_194 = local_1a8;
    local_190 = local_1ac;
    __ZNSt13__vec_deleterISsSaISsEE4initIPKSsEEvT_S6_N10Metrowerks8int2typeILi0EEE
              (&local_78,local_1ac,lVar6,uVar2);
    local_6c = *(undefined4 *)(local_1e4 + 0x5c);
    cVar5 = std::operator==(asStack_148,asStack_c0);
    if (cVar5 == '\0') {
      _pBVar9 = (BfListBoxData *)0x3fe99999a0000000;
      _pBVar10 = _pBVar9;
      _pBVar11 = _pBVar9;
    }
    else {
      _pBVar9 = (BfListBoxData *)0x3fe5bf4880000000;
      _pBVar10 = (BfListBoxData *)0x3fe6bfb160000000;
      _pBVar11 = (BfListBoxData *)0x3fe09fbe80000000;
    }
    std::string::string(asStack_124,asStack_a8);
    local_18c = asStack_124;
    iVar3 = meme::BfListBoxData::getPictureHandle
                      (*(BfListBoxData **)(this + 0x28),*(undefined4 *)(this + 4));
    meme::BfListBoxData::addCellData(*(BfListBoxData **)(this + 0x28),0,iVar3,16.0,16.0,-5.0,14.0);
    std::string::~string(asStack_124);
    ref2::Locale::getWideLocale(asStack_13c);
    while (iVar3 = std::wstring::find((wstring *)asStack_13c,L"",0), iVar3 != -1) {
      uVar4 = std::wstring::find_first_of((wstring *)asStack_13c,L"",0);
      std::wstring::replace((wstring *)asStack_13c,uVar4,1,L"");
    }
    std::wstring::wstring(awStack_118,(wstring *)asStack_13c);
    local_188 = awStack_118;
    meme::BfListBoxData::addCellData
              (_pBVar9,(undefined8)_pBVar10,(undefined8)_pBVar11,0x3ff0000000000000,
               *(undefined4 *)(this + 0x28),1);
    std::wstring::~wstring(awStack_118);
    std::string::string(asStack_10c,asStack_9c);
    local_184 = asStack_10c;
    meme::BfListBoxData::addCellData
              (_pBVar9,(undefined8)_pBVar10,(undefined8)_pBVar11,0x3ff0000000000000,
               *(undefined4 *)(this + 0x28),2);
    std::string::~string(asStack_10c);
    std::string::string(asStack_100,asStack_c0);
    local_180 = asStack_100;
    meme::BfListBoxData::addCellData
              ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
               0x3ff0000000000000,*(undefined4 *)(this + 0x28),4);
    std::string::~string(asStack_100);
    iVar3 = __ZN4dice4ref217compareIgnoreCaseERKSsS3_(asStack_148,asStack_c0);
    if (iVar3 == 0) {
      lVar6 = -(((ulonglong)(byte)local_84[0] << 0x20) >> 0x27);
      local_1ec = CONCAT31(uVar1 >> 8,(byte)((ulonglong)lVar6 >> 0x18) >> 7);
      local_17c = local_80;
      if (-1 < lVar6 << 0x20) {
        local_17c = (byte)local_84[0] & 0x7f;
      }
      if (local_17c != 0) {
        ref2::Locale::getWideLocale(asStack_f4);
        std::wstring::assign((wstring *)(this + 8),(wstring *)asStack_f4);
        std::wstring::~wstring((wstring *)asStack_f4);
      }
      stringToWideString(amStack_e8,local_84);
      cVar5 = std::operator==((longlong)(int)this + 8,amStack_e8);
      std::wstring::~wstring((wstring *)amStack_e8);
      if (cVar5 != '\0') {
        std::string::string(asStack_130,local_84);
        while (iVar3 = std::string::find(asStack_130,"_",0), iVar3 != -1) {
          uVar4 = std::string::find_first_of(asStack_130,"_",0);
          std::string::replace(asStack_130,uVar4,1," ");
        }
        stringToWideString(amStack_dc,asStack_130);
        std::wstring::assign((wstring *)(this + 8),(wstring *)amStack_dc);
        std::wstring::~wstring((wstring *)amStack_dc);
        std::string::~string(asStack_130);
      }
      local_178 = this + 8;
      if ((longlong)(-(((ulonglong)(byte)*local_178 << 0x20) >> 0x27) << 0x20) < 0) {
        local_16c = *(uint *)(this + 0x10);
        uVar7 = (ulonglong)local_16c;
      }
      else {
        local_174 = this + 8;
        uVar7 = (longlong)(int)this + 0xc;
        local_170 = (undefined4)uVar7;
      }
      local_168 = (undefined4)uVar7;
      (**(code **)(**(int **)(this + 0x14) + 0x48))
                (*(int **)(this + 0x14),*(undefined4 *)(this + 4),uVar7);
      menu::set(amStack_d0,*(Ref2System **)(this + 4),*(StringData **)(this + 0x24),asStack_90);
      std::string::assign((string *)(this + 0x18),(string *)amStack_d0);
      std::string::~string((string *)amStack_d0);
      (**(code **)(**(int **)(this + 0x28) + 0x74))(*(int **)(this + 0x28),lVar8);
      selectCustomGame(this);
    }
    std::wstring::~wstring((wstring *)asStack_13c);
    std::__vec_deleter<std::string,std::allocator<std::string>>::~__vec_deleter
              ((__vec_deleter<std::string,std::allocator<std::string>> *)&local_78);
    std::string::~string(local_84);
    std::string::~string(asStack_90);
    std::string::~string(asStack_9c);
    std::string::~string(asStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
    lVar8 = lVar8 + 1;
  }
  std::string::~string(asStack_148);
  local_1b4 = auStack_150;
  local_15c = &local_1b4;
  local_158 = &local_1b8;
  local_1a4 = local_14c;
  local_1b8 = local_14c;
  local_1a0 = local_1b4;
  local_160 = local_1b4;
  std::__list_deleter<dice::bf::CustomGame,std::allocator<dice::bf::CustomGame>>::erase
            (auStack_1bc,auStack_154);
  return 1;
}


