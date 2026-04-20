/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Filter::initFilter
 * Entry: 004cfe00
 * Naming: semantic
 */


/* dice::bf::menu::Filter::initFilter() */

void __thiscall dice::bf::menu::Filter::initFilter(Filter *this)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  char cVar4;
  longlong lVar5;
  longlong lVar6;
  undefined4 local_18e;
  undefined1 *local_188;
  undefined1 auStack_168 [4];
  undefined1 *local_164;
  undefined1 *local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined1 *local_154;
  undefined1 *local_150;
  string *local_14c;
  string *local_148;
  string *local_144;
  string *local_140;
  undefined1 *local_13c;
  undefined4 local_138;
  undefined4 local_134;
  string *local_130;
  wstring *local_12c;
  string *local_128;
  undefined1 *local_124;
  undefined1 *local_120;
  undefined1 **local_11c;
  undefined1 **local_118;
  undefined1 auStack_114 [4];
  undefined1 auStack_110 [4];
  undefined1 *local_10c;
  string asStack_108 [12];
  string asStack_fc [12];
  string asStack_f0 [12];
  string asStack_e4 [12];
  string asStack_d8 [12];
  string asStack_cc [12];
  wstring awStack_c0 [12];
  string asStack_b4 [12];
  menu amStack_a8 [16];
  string asStack_98 [12];
  string asStack_8c [12];
  string asStack_80 [12];
  string asStack_74 [12];
  string asStack_68 [12];
  string asStack_5c [12];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  
  meme::BfListBoxData::clearAll(*(BfListBoxData **)(this + 0x88));
  lVar6 = 0;
  Setup::getCustomGameList();
  std::string::string(asStack_fc,"");
  local_14c = asStack_fc;
  meme::BfListBoxData::addCellData
            ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
             0x3ff0000000000000,*(undefined4 *)(this + 0x88),0);
  std::string::~string(asStack_fc);
  std::string::string(asStack_f0,"FILTER_ALL");
  local_148 = asStack_f0;
  ref2::Locale::getWideLocale(asStack_e4);
  meme::BfListBoxData::addCellData
            ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
             0x3ff0000000000000,*(undefined4 *)(this + 0x88),1,asStack_e4);
  std::wstring::~wstring((wstring *)asStack_e4);
  std::string::~string(asStack_f0);
  std::string::string(asStack_d8,"FILTER_ALL");
  local_144 = asStack_d8;
  meme::BfListBoxData::addCellData
            ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
             0x3ff0000000000000,*(undefined4 *)(this + 0x88),3);
  std::string::~string(asStack_d8);
  local_188 = local_10c;
  while( true ) {
    local_124 = auStack_110;
    if (local_188 == auStack_110) break;
    local_140 = (string *)(local_188 + 8);
    std::string::string(asStack_98,local_140);
    std::string::string(asStack_8c,(string *)(local_188 + 0x14));
    std::string::string(asStack_80,(string *)(local_188 + 0x20));
    std::string::string(asStack_74,(string *)(local_188 + 0x2c));
    std::string::string(asStack_68,(string *)(local_188 + 0x38));
    std::string::string(asStack_5c,(string *)(local_188 + 0x44));
    local_13c = local_188 + 0x58;
    local_50 = 0;
    local_4c = 0;
    local_48 = 0;
    local_15c = *(undefined4 *)(local_188 + 0x50);
    lVar5 = (ulonglong)*(uint *)(local_188 + 0x50) + (ulonglong)*(uint *)(local_188 + 0x54) * 0xc;
    local_18e = local_18e & 0xffffff;
    uVar1 = local_18e;
    local_158 = (undefined4)lVar5;
    local_18e._2_2_ = CONCAT11(*local_13c,(undefined1)local_18e);
    local_18e = (uint)CONCAT12(*local_13c,local_18e._2_2_);
    local_138 = local_158;
    local_134 = local_15c;
    __ZNSt13__vec_deleterISsSaISsEE4initIPKSsEEvT_S6_N10Metrowerks8int2typeILi0EEE
              (&local_50,local_15c,lVar5,uVar1);
    local_44 = *(undefined4 *)(local_188 + 0x5c);
    ref2::Locale::getWideLocale(asStack_108);
    while( true ) {
      iVar3 = std::wstring::find((wstring *)asStack_108,L"",0);
      if (iVar3 == -1) break;
      uVar2 = std::wstring::find_first_of((wstring *)asStack_108,L"",0);
      std::wstring::replace((wstring *)asStack_108,uVar2,1,L"");
    }
    std::string::string(asStack_cc,asStack_80);
    local_130 = asStack_cc;
    iVar3 = meme::BfListBoxData::getPictureHandle
                      (*(BfListBoxData **)(this + 0x88),*(undefined4 *)(this + 4));
    meme::BfListBoxData::addCellData(*(BfListBoxData **)(this + 0x88),0,iVar3,16.0,16.0,-5.0,14.0);
    std::string::~string(asStack_cc);
    std::wstring::wstring(awStack_c0,(wstring *)asStack_108);
    local_12c = awStack_c0;
    meme::BfListBoxData::addCellData
              ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
               0x3ff0000000000000,*(undefined4 *)(this + 0x88),1);
    std::wstring::~wstring(awStack_c0);
    std::string::string(asStack_b4,asStack_8c);
    local_128 = asStack_b4;
    meme::BfListBoxData::addCellData
              ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
               0x3ff0000000000000,*(undefined4 *)(this + 0x88),3);
    std::string::~string(asStack_b4);
    cVar4 = std::operator==(asStack_8c,(longlong)(int)this + 0x8c);
    if (cVar4 != '\0') {
      (**(code **)(**(int **)(this + 0x88) + 0x74))(*(int **)(this + 0x88),lVar6 + 1);
      menu::set(amStack_a8,*(Ref2System **)(this + 4),*(WstringData **)(this + 0xa4),
                (wstring *)asStack_108);
      std::wstring::assign((wstring *)(this + 0x98),(wstring *)amStack_a8);
      std::wstring::~wstring((wstring *)amStack_a8);
    }
    std::wstring::~wstring((wstring *)asStack_108);
    std::__vec_deleter<std::string,std::allocator<std::string>>::~__vec_deleter
              ((__vec_deleter<std::string,std::allocator<std::string>> *)&local_50);
    std::string::~string(asStack_5c);
    std::string::~string(asStack_68);
    std::string::~string(asStack_74);
    std::string::~string(asStack_80);
    std::string::~string(asStack_8c);
    std::string::~string(asStack_98);
    lVar6 = lVar6 + 1;
    local_188 = *(undefined1 **)(local_188 + 4);
  }
  local_160 = auStack_110;
  local_11c = &local_160;
  local_118 = &local_164;
  local_154 = local_10c;
  local_164 = local_10c;
  local_150 = local_160;
  local_120 = local_160;
  std::__list_deleter<dice::bf::CustomGame,std::allocator<dice::bf::CustomGame>>::erase
            (auStack_168,auStack_114);
  return;
}


