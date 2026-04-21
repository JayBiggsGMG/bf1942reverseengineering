/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CustomGameMenu::selectCustomGame
 * Entry: 004b6250
 * Naming: semantic
 */


/* dice::bf::menu::CustomGameMenu::selectCustomGame() */

undefined1 __thiscall dice::bf::menu::CustomGameMenu::selectCustomGame(CustomGameMenu *this)

{
  uint3 uVar1;
  uint uVar2;
  int iVar3;
  char cVar5;
  ulong uVar4;
  longlong lVar6;
  ulonglong uVar7;
  undefined4 local_16c;
  undefined1 *local_164;
  undefined1 auStack_144 [4];
  undefined1 *local_140;
  undefined1 *local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined1 *local_130;
  undefined1 *local_12c;
  string *local_128;
  undefined1 *local_124;
  undefined4 local_120;
  undefined4 local_11c;
  uint local_118;
  CustomGameMenu *local_114;
  CustomGameMenu *local_110;
  undefined4 local_10c;
  uint local_108;
  undefined4 local_104;
  undefined1 *local_100;
  undefined1 *local_fc;
  undefined1 **local_f8;
  undefined1 **local_f4;
  string asStack_f0 [12];
  undefined1 auStack_e4 [4];
  undefined1 auStack_e0 [4];
  undefined1 *local_dc;
  string asStack_d8 [12];
  string asStack_cc [12];
  menu amStack_c0 [12];
  menu amStack_b4 [12];
  menu amStack_a8 [16];
  string asStack_98 [12];
  string asStack_8c [12];
  string asStack_80 [12];
  string asStack_74 [12];
  string asStack_68 [12];
  string local_5c [4];
  uint local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  
  meme::BfListBoxData::getActiveCellData((int)asStack_f0);
  Setup::getCustomGameList();
  for (local_164 = local_dc; local_100 = auStack_e0, local_164 != auStack_e0;
      local_164 = *(undefined1 **)(local_164 + 4)) {
    local_128 = (string *)(local_164 + 8);
    std::string::string(asStack_98,local_128);
    std::string::string(asStack_8c,(string *)(local_164 + 0x14));
    std::string::string(asStack_80,(string *)(local_164 + 0x20));
    std::string::string(asStack_74,(string *)(local_164 + 0x2c));
    std::string::string(asStack_68,(string *)(local_164 + 0x38));
    std::string::string(local_5c,(string *)(local_164 + 0x44));
    local_124 = local_164 + 0x58;
    local_50 = 0;
    local_4c = 0;
    local_48 = 0;
    local_138 = *(undefined4 *)(local_164 + 0x50);
    local_16c = local_16c & 0xffffff;
    uVar2 = local_16c;
    lVar6 = (ulonglong)*(uint *)(local_164 + 0x50) + (ulonglong)*(uint *)(local_164 + 0x54) * 0xc;
    local_134 = (undefined4)lVar6;
    local_16c._2_2_ = CONCAT11(*local_124,(undefined1)local_16c);
    uVar1 = CONCAT12(*local_124,local_16c._2_2_);
    local_16c = (uint)uVar1;
    local_120 = local_134;
    local_11c = local_138;
    __ZNSt13__vec_deleterISsSaISsEE4initIPKSsEEvT_S6_N10Metrowerks8int2typeILi0EEE
              (&local_50,local_138,lVar6,uVar2);
    local_44 = *(undefined4 *)(local_164 + 0x5c);
    iVar3 = __ZN4dice4ref217compareIgnoreCaseERKSsS3_(asStack_f0,asStack_8c);
    if (iVar3 == 0) {
      lVar6 = -(((ulonglong)(byte)local_5c[0] << 0x20) >> 0x27);
      local_16c = CONCAT31(uVar1 >> 8,(byte)((ulonglong)lVar6 >> 0x18) >> 7);
      local_118 = local_58;
      if (-1 < lVar6 << 0x20) {
        local_118 = (byte)local_5c[0] & 0x7f;
      }
      if (local_118 != 0) {
        ref2::Locale::getWideLocale(asStack_cc);
        std::wstring::assign((wstring *)(this + 8),(wstring *)asStack_cc);
        std::wstring::~wstring((wstring *)asStack_cc);
      }
      stringToWideString(amStack_c0,local_5c);
      cVar5 = std::operator==((longlong)(int)this + 8,amStack_c0);
      std::wstring::~wstring((wstring *)amStack_c0);
      if (cVar5 != '\0') {
        std::string::string(asStack_d8,local_5c);
        while (iVar3 = std::string::find(asStack_d8,"_",0), iVar3 != -1) {
          uVar4 = std::string::find_first_of(asStack_d8,"_",0);
          std::string::replace(asStack_d8,uVar4,1," ");
        }
        stringToWideString(amStack_b4,asStack_d8);
        std::wstring::assign((wstring *)(this + 8),(wstring *)amStack_b4);
        std::wstring::~wstring((wstring *)amStack_b4);
        std::string::~string(asStack_d8);
      }
      local_114 = this + 8;
      if ((longlong)(-(((ulonglong)(byte)*local_114 << 0x20) >> 0x27) << 0x20) < 0) {
        local_108 = *(uint *)(this + 0x10);
        uVar7 = (ulonglong)local_108;
      }
      else {
        local_110 = this + 8;
        uVar7 = (longlong)(int)this + 0xc;
        local_10c = (undefined4)uVar7;
      }
      local_104 = (undefined4)uVar7;
      (**(code **)(**(int **)(this + 0x14) + 0x48))
                (*(int **)(this + 0x14),*(undefined4 *)(this + 4),uVar7);
      menu::set(amStack_a8,*(Ref2System **)(this + 4),*(StringData **)(this + 0x24),asStack_68);
      std::string::assign((string *)(this + 0x18),(string *)amStack_a8);
      std::string::~string((string *)amStack_a8);
    }
    std::__vec_deleter<std::string,std::allocator<std::string>>::~__vec_deleter
              ((__vec_deleter<std::string,std::allocator<std::string>> *)&local_50);
    std::string::~string(local_5c);
    std::string::~string(asStack_68);
    std::string::~string(asStack_74);
    std::string::~string(asStack_80);
    std::string::~string(asStack_8c);
    std::string::~string(asStack_98);
  }
  local_13c = auStack_e0;
  local_f8 = &local_13c;
  local_f4 = &local_140;
  local_130 = local_dc;
  local_140 = local_dc;
  local_12c = local_13c;
  local_fc = local_13c;
  std::__list_deleter<dice::bf::CustomGame,std::allocator<dice::bf::CustomGame>>::erase
            (auStack_144,auStack_e4);
  std::string::~string(asStack_f0);
  return 1;
}


