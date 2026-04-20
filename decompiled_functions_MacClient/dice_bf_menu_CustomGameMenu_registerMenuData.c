/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CustomGameMenu::registerMenuData
 * Entry: 004b5194
 * Naming: semantic
 */


/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* dice::bf::menu::CustomGameMenu::registerMenuData() */

undefined1 __thiscall dice::bf::menu::CustomGameMenu::registerMenuData(CustomGameMenu *this)

{
  undefined1 uVar1;
  System *this_00;
  BfListBoxData *this_01;
  char *pcVar2;
  char *pcVar3;
  Data *local_1f8;
  WstringData *local_1ec;
  Data *local_1e8;
  System *local_1e4;
  Data *local_1e0;
  StringData *local_1dc;
  System *local_1d8;
  Data *local_1d4;
  IntRefData *local_1d0;
  char *local_1cc;
  char *local_1c8;
  char *local_1c4;
  char *local_1c0;
  CustomGameMenu *local_1bc;
  CustomGameMenu *local_1b8;
  CustomGameMenu *local_1b4;
  CustomGameMenu *local_1b0;
  CustomGameMenu *local_1ac;
  CustomGameMenu *local_1a8;
  CustomGameMenu *local_1a4;
  WstringData **local_1a0;
  char *local_19c;
  char *local_198;
  char *local_194;
  char *local_190;
  char *local_18c;
  char *local_188;
  char *local_184;
  char *local_180;
  undefined1 *local_17c;
  undefined1 *local_178;
  undefined1 *local_174;
  undefined1 *local_170;
  char *local_16c;
  char *local_168;
  char *local_164;
  char *local_160;
  char *local_15c;
  char *local_158;
  char *local_154;
  char *local_150;
  CustomGameMenu *local_14c;
  CustomGameMenu *local_148;
  CustomGameMenu *local_144;
  CustomGameMenu *local_140;
  CustomGameMenu *local_13c;
  CustomGameMenu *local_138;
  CustomGameMenu *local_134;
  StringData **local_130;
  char *local_12c;
  char *local_128;
  char *local_124;
  char *local_120;
  char *local_11c;
  char *local_118;
  char *local_114;
  char *local_110;
  undefined1 *local_10c;
  undefined1 *local_108;
  undefined1 *local_104;
  char *local_100;
  char *local_fc;
  char *local_f8;
  char *local_f4;
  char *local_f0;
  char *local_ec;
  string *local_e8;
  string *local_e4;
  char *local_e0;
  char *local_dc;
  char *local_d8;
  char *local_d4;
  char *local_d0;
  char *local_cc;
  string *local_c8;
  string *local_c4;
  char *local_c0;
  char *local_bc;
  char *local_b8;
  undefined1 *local_b4;
  undefined1 *local_b0;
  undefined1 *local_ac;
  char *local_a8;
  char *local_a4;
  char *local_a0;
  string local_9c;
  char acStack_9b [7];
  char *local_94;
  string local_90;
  char acStack_8f [7];
  char *local_88;
  string local_84;
  char acStack_83 [7];
  char *local_7c;
  string local_78;
  char acStack_77 [7];
  char *local_70;
  string local_6c;
  undefined1 auStack_6b [7];
  undefined1 *local_64;
  string local_60;
  undefined1 auStack_5f [7];
  undefined1 *local_58;
  string local_54;
  undefined1 auStack_53 [7];
  undefined1 *local_4c;
  
  pcVar3 = "Error RegisterData";
  std::string::string(&local_9c,"CustomGame");
  pcVar2 = "CustomGameInfo";
  std::string::string(&local_90,"CustomGameInfo");
  this_00 = *(System **)(this + 4);
  local_1ec = meme::Memory::operator_new((Memory *)0xc,(ulong)pcVar2);
  if (local_1ec != (WstringData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_90 << 0x20) >> 0x27) << 0x20) < 0) {
      local_1c4 = local_88;
      local_1c8 = local_88;
    }
    else {
      local_1cc = acStack_8f;
      local_1c8 = local_1cc;
    }
    local_1bc = this + 8;
    local_1c0 = local_1c8;
    if ((longlong)(-(((ulonglong)(byte)*local_1bc << 0x20) >> 0x27) << 0x20) < 0) {
      local_1b0 = *(CustomGameMenu **)(this + 0x10);
      local_1ac = this + 8;
      local_1a8 = local_1b0;
    }
    else {
      local_1b8 = this + 8;
      local_1b4 = this + 0xc;
      local_1b0 = local_1b4;
    }
    local_1a4 = local_1b0;
    meme::WstringData::WstringData(local_1ec,(wchar_t *)local_1b0,local_1c8);
  }
  local_1f8 = (Data *)local_1ec;
  local_1a0 = &local_1ec;
  if (local_1ec == (WstringData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_9c << 0x20) >> 0x27) << 0x20) < 0) {
      local_194 = local_94;
      local_198 = local_94;
    }
    else {
      local_19c = acStack_9b;
      local_198 = local_19c;
    }
    local_190 = local_198;
    if ((longlong)(-(((ulonglong)(byte)local_90 << 0x20) >> 0x27) << 0x20) < 0) {
      local_184 = local_88;
      local_188 = local_88;
    }
    else {
      local_18c = acStack_8f;
      local_188 = local_18c;
    }
    local_180 = local_188;
    ref2::formatString((char *)&local_6c,"Failed to register: %s in %s",local_188,local_198);
    if ((longlong)(-(((ulonglong)(byte)local_6c << 0x20) >> 0x27) << 0x20) < 0) {
      local_174 = local_64;
      local_178 = local_64;
    }
    else {
      local_17c = auStack_6b;
      local_178 = local_17c;
    }
    local_170 = local_178;
    _MessageBoxA(0,"Error RegisterData",local_178,0);
    std::string::~string(&local_6c);
    local_1f8 = (Data *)0x0;
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_9c << 0x20) >> 0x27) << 0x20) < 0) {
      local_164 = local_94;
      local_168 = local_94;
    }
    else {
      local_16c = acStack_9b;
      local_168 = local_16c;
    }
    local_160 = local_168;
    meme::System::registerData(this_00,(Data *)local_1ec,local_168);
  }
  *(Data **)(this + 0x14) = local_1f8;
  std::string::~string(&local_90);
  pcVar2 = "CustomGameUrl";
  std::string::string(&local_84,"CustomGameUrl");
  local_1e4 = *(System **)(this + 4);
  local_1dc = meme::Memory::operator_new((Memory *)0xc,(ulong)pcVar2);
  if (local_1dc != (StringData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_84 << 0x20) >> 0x27) << 0x20) < 0) {
      local_154 = local_7c;
      local_158 = local_7c;
    }
    else {
      local_15c = acStack_83;
      local_158 = local_15c;
    }
    local_14c = this + 0x18;
    local_150 = local_158;
    if ((longlong)(-(((ulonglong)(byte)*local_14c << 0x20) >> 0x27) << 0x20) < 0) {
      local_140 = *(CustomGameMenu **)(this + 0x20);
      local_13c = this + 0x18;
      local_138 = local_140;
    }
    else {
      local_148 = this + 0x18;
      local_144 = this + 0x19;
      local_140 = local_144;
    }
    local_134 = local_140;
    meme::StringData::StringData(local_1dc,(char *)local_140,local_158);
  }
  local_130 = &local_1dc;
  local_1e0 = (Data *)local_1dc;
  if (local_1dc == (StringData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_9c << 0x20) >> 0x27) << 0x20) < 0) {
      local_124 = local_94;
      local_128 = local_94;
    }
    else {
      local_12c = acStack_9b;
      local_128 = local_12c;
    }
    local_120 = local_128;
    if ((longlong)(-(((ulonglong)(byte)local_84 << 0x20) >> 0x27) << 0x20) < 0) {
      local_114 = local_7c;
      local_118 = local_7c;
    }
    else {
      local_11c = acStack_83;
      local_118 = local_11c;
    }
    local_110 = local_118;
    ref2::formatString((char *)&local_60,"Failed to register: %s in %s",local_118,local_128);
    if ((longlong)(-(((ulonglong)(byte)local_60 << 0x20) >> 0x27) << 0x20) < 0) {
      local_108 = local_58;
    }
    else {
      local_58 = auStack_5f;
      local_10c = local_58;
    }
    local_104 = local_58;
    _MessageBoxA(0,"Error RegisterData",local_58,0);
    std::string::~string(&local_60);
    local_1e8 = (Data *)0x0;
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_9c << 0x20) >> 0x27) << 0x20) < 0) {
      local_fc = local_94;
      local_f8 = local_94;
    }
    else {
      local_100 = acStack_9b;
      local_f8 = local_100;
    }
    pcVar3 = (char *)local_1dc;
    meme::System::registerData(local_1e4,(Data *)local_1dc,local_f8);
    local_1e8 = local_1e0;
  }
  *(Data **)(this + 0x24) = local_1e8;
  std::string::~string(&local_84);
  this_01 = meme::Memory::operator_new((Memory *)0x6c,(ulong)pcVar3);
  if (this_01 != (BfListBoxData *)0x0) {
    meme::BfListBoxData::BfListBoxData(this_01,"CustomGameList");
  }
  *(BfListBoxData **)(this + 0x28) = this_01;
  if (this_01 == (BfListBoxData *)0x0) {
    std::string::~string(&local_9c);
    uVar1 = 0;
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_9c << 0x20) >> 0x27) << 0x20) < 0) {
      local_f0 = local_94;
      local_ec = local_94;
    }
    else {
      local_f4 = acStack_9b;
      local_ec = local_f4;
    }
    meme::System::registerData(*(System **)(this + 4),*(Data **)(this + 0x28),local_ec);
    pcVar3 = "ShowCustomGameDisconnectConfirm";
    std::string::string(&local_78,"ShowCustomGameDisconnectConfirm");
    local_1d8 = *(System **)(this + 4);
    local_1d0 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar3);
    if (local_1d0 != (IntRefData *)0x0) {
      local_e8 = &local_78;
      if ((longlong)(-(((ulonglong)(byte)local_78 << 0x20) >> 0x27) << 0x20) < 0) {
        local_dc = local_70;
        local_d8 = local_70;
      }
      else {
        local_e4 = &local_78;
        local_e0 = acStack_77;
        local_d8 = local_e0;
      }
      meme::IntRefData::IntRefData(local_1d0,(int *)(this + 0x2c),local_d8);
    }
    local_1d4 = (Data *)local_1d0;
    if (local_1d0 == (IntRefData *)0x0) {
      if ((longlong)(-(((ulonglong)(byte)local_9c << 0x20) >> 0x27) << 0x20) < 0) {
        local_d0 = local_94;
      }
      else {
        local_94 = acStack_9b;
        local_d4 = local_94;
      }
      local_c8 = &local_78;
      if ((longlong)(-(((ulonglong)(byte)local_78 << 0x20) >> 0x27) << 0x20) < 0) {
        local_bc = local_70;
      }
      else {
        local_c4 = &local_78;
        local_70 = acStack_77;
        local_c0 = local_70;
      }
      local_cc = local_94;
      local_b8 = local_70;
      ref2::formatString((char *)&local_54,"Failed to register: %s in %s",local_70,local_94);
      if ((longlong)(-(((ulonglong)(byte)local_54 << 0x20) >> 0x27) << 0x20) < 0) {
        local_b0 = local_4c;
      }
      else {
        local_4c = auStack_53;
        local_b4 = local_4c;
      }
      local_ac = local_4c;
      _MessageBoxA(0,"Error RegisterData",local_4c,0);
      std::string::~string(&local_54);
    }
    else {
      if ((longlong)(-(((ulonglong)(byte)local_9c << 0x20) >> 0x27) << 0x20) < 0) {
        local_a4 = local_94;
      }
      else {
        local_94 = acStack_9b;
        local_a8 = local_94;
      }
      local_a0 = local_94;
      meme::System::registerData(local_1d8,(Data *)local_1d0,local_94);
    }
    std::string::~string(&local_78);
    meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x28),8);
    meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x28),0xaa);
    meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x28),0xd2);
    meme::BfListBoxData::addHiddenColumn(*(BfListBoxData **)(this + 0x28));
    std::string::~string(&local_9c);
    uVar1 = 1;
  }
  return uVar1;
}


